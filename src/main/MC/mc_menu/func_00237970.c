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
typedef struct {
    u8 pad0[V2001(0x2B4E8, 0x1FB48)];
    s32 x2B4E8;
    s32 x2B4EC;
    u8 pad1[0x2B506 - 0x2B4F0];
    s8 x2B506;
} MCWork;
extern MCWork *D_011F3300;
extern s32 D_011F3310;
extern u8 D_0123626C;
extern s8 D_003D25F8[];
extern s8 D_003D2600[];
extern s8 D_0127AA80[];
s32 func_00215830(s32);
s32 func_0025D940(s8 *, s8 *);

/* mcLoadMenuData (src/MC/mc_menu.c) */
void func_00237970(void) {
    s32 r;

    D_011F3310 &= ~0xC0;
    r = func_00215830(4);
    D_011F3300->x2B4E8 = r;
    if (r == -2) {
        D_011F3310 |= 0x40;
    }
#ifndef VERSION_2001
    if (D_011F3300->x2B506 <= 1 && D_0123626C == 1) {
        D_011F3300->x2B4EC = func_0025D940(D_003D2600, (s8 *)D_0127AA80);
    } else
#endif
{
        D_011F3300->x2B4EC = func_0025D940(D_003D25F8, (s8 *)D_0127AA80);
    }
}
