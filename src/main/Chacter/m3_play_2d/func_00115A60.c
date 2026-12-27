/* CFLAGS: -O2,p */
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
extern u8 D_003FF7F9;
extern f32 D_003FFC8C;
extern f32 D_003FFD10;
extern u32 D_003FF810;
extern u8 D_003FFCB8;
extern s32 D_003FF804;
extern s32 D_003FF80C;
u16 func_00120B10(s8 *, s32);
void func_001075C0(void *, s32);
void func_001075E0(void *, s32);
void func_00115A60(s8 *dp) {
    u16 f;
    f32 x;

    f = func_00120B10(dp, 2);
    if (D_003FF7F9 != 0x15) {
        D_003FF7F9 = 0x15;
        M2C_FIELD(dp, f32 *, 0xB4) = 0.0f;
        M2C_FIELD(dp, f32 *, 0xAC) = 0.0f;
        M2C_FIELD(dp, f32 *, 0xB8) = -3.1415927f;
#ifdef VERSION_2001
        func_001075E0(&D_003FF804, 0x400000);
        func_001075E0(&D_003FF804, 0x800000);
#endif
        return;
    }
#ifdef VERSION_2001
    if (f < 8) {
        M2C_FIELD(dp, f32 *, 0xAC) = 1.75f;
    } else {
        func_00201B40(dp);
    }
#else
    if (f < 10) {
        x = D_003FFC8C * D_003FFD10;
        M2C_FIELD(dp, f32 *, 0xAC) = x;
        M2C_FIELD(dp, f32 *, 0xB0) = x;
    } else {
        M2C_FIELD(dp, f32 *, 0xAC) = 0.0f;
        M2C_FIELD(dp, f32 *, 0xB0) = 0.0f;
    }
#endif
    if (D_003FF810 & 1) {
        D_003FFCB8 = 0;
        func_001075C0(&D_003FF804, 1);
        V2001(func_001075E0(&D_003FF804, 0x200000), func_001075C0(&D_003FF804, 0x100000));
        func_001075E0(&D_003FF80C, 1);
    }
}
