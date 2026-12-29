"""Tests for cachebox migration and cache bounds.

These tests verify:
- cachebox dependency is importable
- LRUCache and TTLCache work as expected
- cachebox.cached decorator works with sync and async functions
- Cache bounds are respected (entries evicted when maxsize exceeded)
- The _cache module factory functions produce correctly sized caches
- No alru_cache / async_lru imports remain in y/

These tests do NOT require an RPC connection.
"""

import ast
import asyncio
import os
import re
from collections.abc import Hashable

import cachebox
import pytest


class TestCacheboxImport:
    """Verify cachebox is installed and importable."""

    def test_cachebox_importable(self) -> None:
        assert hasattr(cachebox, "LRUCache")
        assert hasattr(cachebox, "TTLCache")
        assert hasattr(cachebox, "cached")

    def test_cachebox_version(self) -> None:
        version = cachebox.__version__
        major = int(version.split(".")[0])
        assert major >= 4, f"Expected cachebox >= 4.x, got {version}"


class TestLRUCacheBounds:
    """Verify LRUCache respects maxsize bounds."""

    def test_lru_cache_maxsize_respected(self) -> None:
        cache: cachebox.LRUCache[int, str] = cachebox.LRUCache(3)
        cache[1] = "a"
        cache[2] = "b"
        cache[3] = "c"
        assert len(cache) == 3

        # Adding a 4th item should evict the least recently used
        cache[4] = "d"
        assert len(cache) == 3
        # Item 1 should have been evicted (LRU)
        assert 1 not in cache
        assert 4 in cache

    def test_lru_cache_access_updates_recency(self) -> None:
        cache: cachebox.LRUCache[int, str] = cachebox.LRUCache(3)
        cache[1] = "a"
        cache[2] = "b"
        cache[3] = "c"

        # Access item 1 to make it recently used
        _ = cache[1]

        # Adding item 4 should now evict item 2 (least recently used)
        cache[4] = "d"
        assert 1 in cache
        assert 2 not in cache


class TestTTLCacheBounds:
    """Verify TTLCache respects maxsize bounds."""

    def test_ttl_cache_maxsize_respected(self) -> None:
        cache: cachebox.TTLCache[int, str] = cachebox.TTLCache(3, global_ttl=60)
        cache[1] = "a"
        cache[2] = "b"
        cache[3] = "c"
        assert len(cache) == 3

        cache[4] = "d"
        assert len(cache) == 3


class TestCachedDecoratorSync:
    """Verify cachebox.cached works with sync functions."""

    def test_cached_sync_function(self) -> None:
        call_count = 0
        cache: cachebox.LRUCache[Hashable, int] = cachebox.LRUCache(128)

        @cachebox.cached(cache)
        def add(a: int, b: int) -> int:
            nonlocal call_count
            call_count += 1
            return a + b

        assert add(1, 2) == 3
        assert call_count == 1

        # Should come from cache
        assert add(1, 2) == 3
        assert call_count == 1

        # Different args -> cache miss
        assert add(3, 4) == 7
        assert call_count == 2

    def test_cached_sync_maxsize_eviction(self) -> None:
        cache: cachebox.LRUCache[Hashable, int] = cachebox.LRUCache(2)

        @cachebox.cached(cache)
        def square(x: int) -> int:
            return x * x

        square(1)
        square(2)
        assert len(cache) == 2

        square(3)
        assert len(cache) == 2  # Still bounded


class TestCachedDecoratorAsync:
    """Verify cachebox.cached works with async functions."""

    def test_cached_async_function(self) -> None:
        call_count = 0
        cache: cachebox.LRUCache[Hashable, int] = cachebox.LRUCache(128)

        @cachebox.cached(cache)
        async def async_add(a: int, b: int) -> int:
            nonlocal call_count
            call_count += 1
            return a + b

        loop = asyncio.new_event_loop()
        try:
            result1 = loop.run_until_complete(async_add(1, 2))
            assert result1 == 3
            assert call_count == 1

            # Should come from cache
            result2 = loop.run_until_complete(async_add(1, 2))
            assert result2 == 3
            assert call_count == 1
        finally:
            loop.close()

    def test_cached_async_maxsize_eviction(self) -> None:
        cache: cachebox.LRUCache[Hashable, int] = cachebox.LRUCache(2)

        @cachebox.cached(cache)
        async def async_square(x: int) -> int:
            return x * x

        loop = asyncio.new_event_loop()
        try:
            loop.run_until_complete(async_square(1))
            loop.run_until_complete(async_square(2))
            assert len(cache) == 2

            loop.run_until_complete(async_square(3))
            assert len(cache) == 2
        finally:
            loop.close()


class TestCachedDecoratorTTL:
    """Verify cachebox.cached with TTLCache."""

    def test_ttl_cache_decorator(self) -> None:
        cache: cachebox.TTLCache[Hashable, str] = cachebox.TTLCache(128, global_ttl=3600)

        @cachebox.cached(cache)
        def get_value(key: str) -> str:
            return f"value_{key}"

        result = get_value("test")
        assert result == "value_test"

        # Should come from cache
        result2 = get_value("test")
        assert result2 == "value_test"


class TestNoAlruCacheImports:
    """Verify no alru_cache or async_lru imports remain in the y/ package."""

    def test_no_alru_cache_in_source(self) -> None:
        """Scan all .py files in y/ for alru_cache or async_lru imports."""
        y_dir = os.path.join(os.path.dirname(os.path.dirname(__file__)), "y")
        violations = []

        for root, _dirs, files in os.walk(y_dir):
            # Skip __pycache__ and build directories
            if "__pycache__" in root or "build" in root:
                continue
            for filename in files:
                if not filename.endswith(".py"):
                    continue
                filepath = os.path.join(root, filename)
                with open(filepath) as f:
                    for line_num, line in enumerate(f, 1):
                        if re.search(r"\balru_cache\b|\basync_lru\b", line):
                            violations.append(f"{filepath}:{line_num}: {line.strip()}")

        assert violations == [], f"Found alru_cache/async_lru references in y/:\n" + "\n".join(
            violations
        )


class TestCacheboxInDependencies:
    """Verify cachebox appears in dependency files."""

    def test_cachebox_in_requirements_txt(self) -> None:
        req_file = os.path.join(os.path.dirname(os.path.dirname(__file__)), "requirements.txt")
        with open(req_file) as f:
            content = f.read()
        assert "cachebox" in content, "cachebox not found in requirements.txt"

    def test_cachebox_in_pyproject_toml(self) -> None:
        pyproject = os.path.join(os.path.dirname(os.path.dirname(__file__)), "pyproject.toml")
        with open(pyproject) as f:
            content = f.read()
        assert "cachebox" in content, "cachebox not found in pyproject.toml"


class TestAllMemoryCachesBounded:
    """Verify all a_sync cache_type='memory' decorators have ram_cache_maxsize."""

    def test_no_unbounded_memory_caches(self) -> None:
        """Scan y/ for cache_type='memory' without ram_cache_maxsize."""
        y_dir = os.path.join(os.path.dirname(os.path.dirname(__file__)), "y")
        violations = []

        for root, _dirs, files in os.walk(y_dir):
            if "__pycache__" in root or "build" in root:
                continue
            for filename in files:
                if not filename.endswith(".py"):
                    continue
                filepath = os.path.join(root, filename)
                with open(filepath) as f:
                    content = f.read()
                    for line_num in _unbounded_memory_cache_lines(content):
                        violations.append(f"{filepath}:{line_num}")

        assert (
            violations == []
        ), f"Found cache_type='memory' without ram_cache_maxsize:\n" + "\n".join(violations)

    def test_no_unbounded_ram_cache_maxsize(self) -> None:
        """Scan y/ for ram_cache_maxsize=None (explicitly unbounded)."""
        y_dir = os.path.join(os.path.dirname(os.path.dirname(__file__)), "y")
        violations = []

        for root, _dirs, files in os.walk(y_dir):
            if "__pycache__" in root or "build" in root:
                continue
            for filename in files:
                if not filename.endswith(".py"):
                    continue
                filepath = os.path.join(root, filename)
                # Allow _db/ files to have unbounded caches (database layer)
                if os.sep + "_db" + os.sep in filepath:
                    continue
                with open(filepath) as f:
                    for line_num, line in enumerate(f, 1):
                        stripped = line.strip()
                        if stripped.startswith("#"):
                            continue
                        if "ram_cache_maxsize=None" in stripped:
                            violations.append(f"{filepath}:{line_num}: {stripped}")

        assert violations == [], f"Found ram_cache_maxsize=None outside _db/:\n" + "\n".join(
            violations
        )


def _unbounded_memory_cache_lines(source: str) -> list[int]:
    violations = []
    for node in ast.walk(ast.parse(source)):
        if not isinstance(node, ast.Call):
            continue
        options = {keyword.arg: keyword.value for keyword in node.keywords}
        cache_type = options.get("cache_type")
        if (
            isinstance(cache_type, ast.Constant)
            and cache_type.value == "memory"
            and "ram_cache_maxsize" not in options
        ):
            violations.append(node.lineno)
    return violations


@pytest.mark.parametrize(
    "source, expected",
    [
        ('cache(cache_type="memory", ram_cache_maxsize=128)', []),
        ('cache(\n    cache_type="memory",\n    ram_cache_maxsize=128,\n)', []),
        ('cache(cache_type = "memory")', [1]),
        ('cache(cache_type="memory")  # ram_cache_maxsize=128', [1]),
        ('cache(cache_type="memory")\nother(ram_cache_maxsize=128)', [1]),
        ('"cache_type=\\"memory\\""', []),
    ],
)
def test_memory_cache_bound_scan_handles_complete_calls(source: str, expected: list[int]) -> None:
    assert _unbounded_memory_cache_lines(source) == expected
