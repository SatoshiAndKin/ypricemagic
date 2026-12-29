#ifndef MYPYC_NATIVE_ypricemagic_H
#define MYPYC_NATIVE_ypricemagic_H
#include <Python.h>
#include <CPy.h>
#ifndef MYPYC_DECLARED_tuple_T3OOO
#define MYPYC_DECLARED_tuple_T3OOO
typedef struct tuple_T3OOO {
    PyObject *f0;
    PyObject *f1;
    PyObject *f2;
} tuple_T3OOO;
#endif

#ifndef MYPYC_DECLARED_tuple_T2OO
#define MYPYC_DECLARED_tuple_T2OO
typedef struct tuple_T2OO {
    PyObject *f0;
    PyObject *f1;
} tuple_T2OO;
#endif

#ifndef MYPYC_DECLARED_tuple_T2CC
#define MYPYC_DECLARED_tuple_T2CC
typedef struct tuple_T2CC {
    char f0;
    char f1;
} tuple_T2CC;
#endif

#ifndef MYPYC_DECLARED_tuple_T16OOOOOOOOOOOOOOOO
#define MYPYC_DECLARED_tuple_T16OOOOOOOOOOOOOOOO
typedef struct tuple_T16OOOOOOOOOOOOOOOO {
    PyObject *f0;
    PyObject *f1;
    PyObject *f2;
    PyObject *f3;
    PyObject *f4;
    PyObject *f5;
    PyObject *f6;
    PyObject *f7;
    PyObject *f8;
    PyObject *f9;
    PyObject *f10;
    PyObject *f11;
    PyObject *f12;
    PyObject *f13;
    PyObject *f14;
    PyObject *f15;
} tuple_T16OOOOOOOOOOOOOOOO;
#endif

#ifndef MYPYC_DECLARED_tuple_T3CIO
#define MYPYC_DECLARED_tuple_T3CIO
typedef struct tuple_T3CIO {
    char f0;
    CPyTagged f1;
    PyObject *f2;
} tuple_T3CIO;
#endif

#ifndef MYPYC_DECLARED_tuple_T4CIOO
#define MYPYC_DECLARED_tuple_T4CIOO
typedef struct tuple_T4CIOO {
    char f0;
    CPyTagged f1;
    PyObject *f2;
    PyObject *f3;
} tuple_T4CIOO;
#endif

#ifndef MYPYC_DECLARED_tuple_T8OOOOOOOO
#define MYPYC_DECLARED_tuple_T8OOOOOOOO
typedef struct tuple_T8OOOOOOOO {
    PyObject *f0;
    PyObject *f1;
    PyObject *f2;
    PyObject *f3;
    PyObject *f4;
    PyObject *f5;
    PyObject *f6;
    PyObject *f7;
} tuple_T8OOOOOOOO;
#endif

#ifndef MYPYC_DECLARED_tuple_T2OI
#define MYPYC_DECLARED_tuple_T2OI
typedef struct tuple_T2OI {
    PyObject *f0;
    CPyTagged f1;
} tuple_T2OI;
#endif

#ifndef MYPYC_DECLARED_tuple_T6OOOOOO
#define MYPYC_DECLARED_tuple_T6OOOOOO
typedef struct tuple_T6OOOOOO {
    PyObject *f0;
    PyObject *f1;
    PyObject *f2;
    PyObject *f3;
    PyObject *f4;
    PyObject *f5;
} tuple_T6OOOOOO;
#endif

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m__filename;
    PyObject *m__db;
    char m__connected;
    PyObject *m__execute;
} y____db___brownie___AsyncCursorObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    int32_t m___mypyc_next_label__;
    char m___mypyc_temp__3_y____db___brownie___connect_AsyncCursor_gen_0;
    PyObject *m___mypyc_temp__3_y____db___brownie___connect_AsyncCursor_gen_1;
    PyObject *m___mypyc_temp__3_y____db___brownie___connect_AsyncCursor_gen_2;
    PyObject *m___mypyc_temp__3_y____db___brownie___connect_AsyncCursor_gen_3;
    tuple_T3OOO m___mypyc_temp__3_y____db___brownie___connect_AsyncCursor_gen_4;
    PyObject *m___mypyc_temp__3_y____db___brownie___connect_AsyncCursor_gen_5;
    tuple_T3OOO m___mypyc_temp__3_y____db___brownie___connect_AsyncCursor_gen_6;
    PyObject *m___mypyc_temp__3_y____db___brownie___connect_AsyncCursor_gen_7;
    PyObject *m___mypyc_temp__2_y____db___brownie___connect_AsyncCursor_gen_0;
    PyObject *m___mypyc_temp__2_y____db___brownie___connect_AsyncCursor_gen_1;
} y____db___brownie___connect_AsyncCursor_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    PyObject *m___mypyc_generator_frame_attribute__table;
    PyObject *m___mypyc_generator_frame_attribute__values;
    int32_t m___mypyc_next_label__;
} y____db___brownie___insert_AsyncCursor_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    PyObject *m___mypyc_generator_frame_attribute__cmd;
    PyObject *m___mypyc_generator_frame_attribute__args;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_y____db___brownie___fetchone_AsyncCursor_gen_0;
    char m___mypyc_temp__3_y____db___brownie___fetchone_AsyncCursor_gen_1;
    PyObject *m___mypyc_temp__3_y____db___brownie___fetchone_AsyncCursor_gen_2;
    char m___mypyc_temp__3_y____db___brownie___fetchone_AsyncCursor_gen_3;
    PyObject *m___mypyc_temp__3_y____db___brownie___fetchone_AsyncCursor_gen_4;
    PyObject *m___mypyc_temp__3_y____db___brownie___fetchone_AsyncCursor_gen_5;
    PyObject *m___mypyc_temp__3_y____db___brownie___fetchone_AsyncCursor_gen_6;
    tuple_T3OOO m___mypyc_temp__3_y____db___brownie___fetchone_AsyncCursor_gen_7;
    PyObject *m___mypyc_temp__3_y____db___brownie___fetchone_AsyncCursor_gen_8;
    tuple_T3OOO m___mypyc_temp__3_y____db___brownie___fetchone_AsyncCursor_gen_9;
    PyObject *m___mypyc_temp__3_y____db___brownie___fetchone_AsyncCursor_gen_10;
    PyObject *m___mypyc_temp__3_y____db___brownie___fetchone_AsyncCursor_gen_11;
    tuple_T3OOO m___mypyc_temp__3_y____db___brownie___fetchone_AsyncCursor_gen_12;
    PyObject *m___mypyc_temp__3_y____db___brownie___fetchone_AsyncCursor_gen_13;
    tuple_T3OOO m___mypyc_temp__3_y____db___brownie___fetchone_AsyncCursor_gen_14;
    PyObject *m___mypyc_temp__3_y____db___brownie___fetchone_AsyncCursor_gen_15;
    PyObject *m___mypyc_temp__2_y____db___brownie___fetchone_AsyncCursor_gen_0;
    PyObject *m___mypyc_temp__2_y____db___brownie___fetchone_AsyncCursor_gen_1;
    PyObject *m___mypyc_temp__2_y____db___brownie___fetchone_AsyncCursor_gen_2;
    PyObject *m___mypyc_temp__2_y____db___brownie___fetchone_AsyncCursor_gen_3;
} y____db___brownie___fetchone_AsyncCursor_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__address;
    PyObject *m___mypyc_generator_frame_attribute__alias;
    PyObject *m___mypyc_generator_frame_attribute__skip_source_keys;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_generator_frame_attribute__where_clause;
    PyObject *m___mypyc_temp__3_y____db___brownie____get_deployment_gen_1;
    PyObject *m___mypyc_generator_frame_attribute__build_json;
    PyObject *m___mypyc_generator_frame_attribute__path_map;
    CPyTagged m___mypyc_temp__3_y____db___brownie____get_deployment_gen_4;
    PyObject *m___mypyc_generator_frame_attribute__source_key;
    PyObject *m___mypyc_temp__3_y____db___brownie____get_deployment_gen_6;
    PyObject *m___mypyc_temp__2_y____db___brownie____get_deployment_gen_0;
    int64_t m___mypyc_temp__2_y____db___brownie____get_deployment_gen_1;
    PyObject *m___mypyc_temp__2_y____db___brownie____get_deployment_gen_2;
} y____db___brownie____get_deployment_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__hashval;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_y____db___brownie_____fetch_source_for_hash_gen_0;
} y____db___brownie_____fetch_source_for_hash_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_callable;
    PyObject *_retry_locked_wrap;
} y____db___decorators___retry_locked_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} y____db___decorators___retry_locked_wrap_retry_locked_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_name;
    PyObject *_arg_names;
    PyObject *_result_count_deco;
} y____db___decorators___log_result_count_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *m___mypyc_env__;
    PyObject *_fn;
    PyObject *_result_count_wrap;
} y____db___decorators___result_count_deco_log_result_count_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} y____db___decorators___result_count_deco_log_result_count_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} y____db___decorators___result_count_wrap_log_result_count_result_count_deco_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__address;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_generator_frame_attribute__normalized;
    PyObject *m___mypyc_temp__3_y___convert___to_address_async_gen_1;
} y___convert___to_address_async_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} y___exceptions___yPriceMagicErrorObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} y___exceptions___PriceErrorObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} y___exceptions___UnsupportedNetworkObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} y___exceptions___NonStandardERC20Object;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} y___exceptions___CantFetchParamObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} y___exceptions___TokenErrorObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} y___exceptions____ExplorerErrorObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} y___exceptions___InvalidAPIKeyErrorObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} y___exceptions___ContractNotVerifiedObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} y___exceptions___NoProxyImplementationObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} y___exceptions___MessedUpBrownieContractObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} y___exceptions___NotAUniswapV2PoolObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} y___exceptions___NotABalancerV2PoolObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} y___exceptions___CantFindSwapPathObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} y___exceptions___TokenNotFoundObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} y___exceptions___CalldataPreparationErrorObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} y___exceptions___CallRevertedObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
} y___exceptions___NodeNotSyncedObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__extra_context;
    char m___mypyc_generator_frame_attribute__after;
    int32_t m___mypyc_next_label__;
} y___exceptions___reraise_excs_with_extra_context_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} y___networks___label_Network_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} y___networks___name_Network_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    vectorcallfunc vectorcall;
} y___networks___printable_Network_objObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__token_address;
    PyObject *m___mypyc_generator_frame_attribute__block;
    PyObject *m___mypyc_generator_frame_attribute__price;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_y___prices___utils___sense_check___sense_check_gen_0;
    PyObject *m___mypyc_generator_frame_attribute__price_readable;
    PyObject *m___mypyc_temp__3_y___prices___utils___sense_check___sense_check_gen_2;
} y___prices___utils___sense_check___sense_check_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__token_address;
    PyObject *m___mypyc_generator_frame_attribute__block;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_y___prices___utils___sense_check____exit_sense_check_gen_0;
    PyObject *m___mypyc_temp__3_y___prices___utils___sense_check____exit_sense_check_gen_1;
    PyObject *m___mypyc_temp__3_y___prices___utils___sense_check____exit_sense_check_gen_2;
    PyObject *m___mypyc_temp__3_y___prices___utils___sense_check____exit_sense_check_gen_3;
    PyObject *m___mypyc_temp__3_y___prices___utils___sense_check____exit_sense_check_gen_4;
    PyObject *m___mypyc_temp__3_y___prices___utils___sense_check____exit_sense_check_gen_5;
    PyObject *m___mypyc_temp__3_y___prices___utils___sense_check____exit_sense_check_gen_6;
    PyObject *m___mypyc_temp__3_y___prices___utils___sense_check____exit_sense_check_gen_7;
    PyObject *m___mypyc_temp__3_y___prices___utils___sense_check____exit_sense_check_gen_8;
} y___prices___utils___sense_check____exit_sense_check_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__address;
    PyObject *m___mypyc_generator_frame_attribute__methods;
    PyObject *m___mypyc_generator_frame_attribute__block;
    char m___mypyc_generator_frame_attribute__return_exceptions;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_y___utils___gather___gather_methods_gen_0;
    PyObject *m___mypyc_temp__3_y___utils___gather___gather_methods_gen_1;
} y___utils___gather___gather_methods_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__address;
    PyObject *m___mypyc_generator_frame_attribute__methods;
    PyObject *m___mypyc_generator_frame_attribute__block;
    char m___mypyc_generator_frame_attribute__return_exceptions;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_y___utils___gather____gather_methods_brownie_gen_0;
    PyObject *m___mypyc_temp__3_y___utils___gather____gather_methods_brownie_gen_1;
} y___utils___gather____gather_methods_brownie_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__address;
    PyObject *m___mypyc_generator_frame_attribute__methods;
    PyObject *m___mypyc_generator_frame_attribute__block;
    char m___mypyc_generator_frame_attribute__return_exceptions;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_y___utils___gather____gather_methods_raw_gen_0;
} y___utils___gather____gather_methods_raw_genObject;

#endif
