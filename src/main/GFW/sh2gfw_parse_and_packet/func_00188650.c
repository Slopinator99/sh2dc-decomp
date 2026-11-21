/* CFLAGS: -O2,p */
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
void func_00188650(s8 *arg0) {
    s32 var_a1;
    s8 *temp_v1;

    temp_v1 = arg0 + 0x544;
    for (var_a1 = 0; var_a1 < 0x24; var_a1 += 4) {
        ((__int128 *)temp_v1)[var_a1] = 0;
        ((__int128 *)temp_v1)[var_a1 + 1] = 0;
        ((__int128 *)temp_v1)[var_a1 + 2] = 0;
        ((__int128 *)temp_v1)[var_a1 + 3] = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xA10) = 0;
    M2C_FIELD(arg0, s32 *, 0xA14) = 0;
    M2C_FIELD(arg0, s16 *, 0xA18) = 0;
    M2C_FIELD(arg0, s16 *, 0xA1A) = 0;
    M2C_FIELD(arg0, s8 *, 0xA1C) = 0;
    M2C_FIELD(arg0, s8 *, 0xA1D) = 0;
    M2C_FIELD(arg0, s8 *, 0xA1E) = 0;
    M2C_FIELD(arg0, s8 *, 0xA1F) = 0;
    M2C_FIELD(arg0, __int128 *, 0x990) = 0;
    M2C_FIELD(arg0, __int128 *, 0x9A0) = 0;
}
