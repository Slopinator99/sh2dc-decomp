/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x14]; f32 x60; s8 p64[0x38]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
extern En D_00588F10[]; extern s32 D_0058B2DC, D_0058B334;
V2001(void func_0016D3C0(En *, s32);, void func_0016D3C0(En *);) void func_00145FF0(En *); void func_00145F30(En *); void func_00145EF0(En *); void func_00170430(s64); void func_00155110(f32 *, f32 *); void func_00148650(En *);
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
void func_0016BF90(En *dp) {
    f32 pos[4];
    f32 rot[4];


    if (dp->sub == 0) {

#ifdef VERSION_2001
        func_0016D3C0(dp);
#else
        func_0016D3C0(dp, 0);
#endif

        func_00145FF0(dp);
        func_00145F30(dp);
        func_00145EF0(dp);
        func_00170430((dp - D_00588F10) + 10);
        dp->sub++;
        if (D_0058B2DC & 2) {
            D_0058B334--;
            cpv(pos, dp->scp->pos);
            cpv(rot, &dp->scp->rx);
            func_00155110(dp->scp->pos, &dp->scp->rx);
            func_00148650(dp);
        }
    }
}
