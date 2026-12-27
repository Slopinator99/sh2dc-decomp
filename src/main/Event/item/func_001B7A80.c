/* CFLAGS: -O1,p */
#include "version.h"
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
int ItemUse();
int ItemWeaponShoot();
extern u32 D_01137C60[];
extern u8 D_01137C89;
extern u16 D_01137C6C[];

s32 ItemWeaponShoot(s32 kind, s32 use) {
    s32 var_s0;

    var_s0 = kind;
    if (var_s0 == 0) {
        var_s0 = D_01137C89;
    }
    if (V2001((var_s0 != 0xC) &&, ) (var_s0 != 0xA) && (var_s0 != 8) && (var_s0 != 6) && (var_s0 != 4)) {
        return 1;
    }
    if (!((D_01137C60[var_s0 >> 5] >> (var_s0 & 0x1F)) & 1)) {
        return 0;
    }
    if (use != 0) {
        ItemUse(var_s0);
    }
    return D_01137C6C[var_s0];
}
