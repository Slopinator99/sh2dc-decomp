#pragma opt_common_subs on
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
M2C_UNK func_00261350();
extern s16 D_0120D500;
extern s16 D_0120D508;
extern s32 D_0120D510;
extern s32 D_0120D518;
extern s32 D_0120D520;
extern s32 D_0120D528;
extern s32 D_0120D530;
extern s32 D_0120D538;
extern s32 D_0120D540;
extern s32 D_0120D548;
extern s32 D_0120D550;
extern s32 D_0120D558;
extern s32 D_0120D568;
extern s32 D_0120D570;
extern s32 D_0120D580;
extern M2C_UNK D_0120D588;
extern M2C_UNK D_0120D590;
extern s16 D_0120D5B8;
extern s16 D_0120D5C0;
extern s32 D_0120D5C8;
extern s32 D_0120D5D0;
extern s32 D_0120D5D8;
extern s32 D_0120D5E0;
extern M2C_UNK D_0120D600;
extern M2C_UNK D_0120D650;
extern s8 D_0120D724;
extern s8 D_0120D725;
extern s8 D_0120D726;

s32 func_0025DE80(s32 arg0) {
    s32 var_a0;
    s32 var_v1;
    s32 var_v1_2;

    var_a0 = arg0;
    D_0120D5C0 = 0;
    D_0120D5B8 = 0;
    D_0120D5E0 = 0;
    D_0120D5D8 = 0;
    D_0120D5D0 = 0;
    D_0120D5C8 = 0;
    var_v1 = 0;
    while (var_v1 < 2) {
        var_a0 = var_v1 * 4;
        *((M2C_UNK *)((s8 *)&D_0120D590 + var_a0)) = 0;
        *((M2C_UNK *)((s8 *)&D_0120D588 + var_a0)) = 0;
        var_v1 += 1;
    }
    D_0120D580 = 0;
    D_0120D570 = 0;
    D_0120D568 = 0;
    D_0120D558 = 0;
    D_0120D550 = 0;
    D_0120D548 = 0;
    D_0120D540 = 0;
    D_0120D538 = 0;
    D_0120D530 = 0;
    D_0120D528 = 0;
    D_0120D520 = 0;
    D_0120D518 = 0;
    D_0120D510 = 0;
    D_0120D508 = 0;
    D_0120D500 = 0;
    var_v1_2 = 0;
    while (var_v1_2 < 0x14) {
        var_a0 = var_v1_2 * 4;
        *((M2C_UNK *)((s8 *)&D_0120D650 + var_a0)) = 0;
        *((M2C_UNK *)((s8 *)&D_0120D600 + var_a0)) = 0;
        var_v1_2 += 1;
    }
    func_00261350(var_a0);
    D_0120D724 = 0;
    D_0120D725 = 0;
    D_0120D726 = 0;
    return 0;
}
