/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
extern f32 D_002D3560[][4]; extern En D_00588F10[];
void func_00157EF0(En *); void func_00146BD0(En *, s32); void func_00146160(En *); s32 func_00157860(En *, s32); s32 func_00146C30(En *); f32 *func_00145A10(En *); void func_00146130(En *);
static inline f32 dxz(register f32 *a, register f32 *b) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 8(a)
        lwc1 f10, 8(b)
        sub.s r, r, f8
        sub.s f9, f9, f10
        mula.s r, r
        madd.s r, f9, f9
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
static inline void cp3(register f32 *s, register f32 *d) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sd t7, 0(d)
        pcpyud t7, t7, zero
        sw t7, 8(d)
        ASM_REORDER
    }
}
void func_00155920(En *dp) {
    f32 *ppos;
    s32 i;
    s32 j;
    f32 d;
    f32 dm;
    En *tp;
    s32 n;

    switch (dp->sub) {
    case 0:
        func_00157EF0(dp);
        func_00146BD0(dp, 0x2A30);
        dp->flags |= 8;
        func_00146160(dp);
        dp->sub++;
        break;
    case 1:
        n = func_00157860(dp, 1);
        if (n && func_00146C30(dp) > 0) {
            break;
        }
        ppos = func_00145A10(dp);
        dm = 0.0f;
        for (i = 0; i < 7U; i++) {
            tp = D_00588F10;
            for (j = 0; j < 32; j++, tp++) {
                if (tp != dp && tp->u0 == 7 && dxz(D_002D3560[i], tp->scp->pos) < 1000.0f) {
                    j = -1;
                    break;
                }
            }
            if (j == -1) {
                break;
            }
            d = dxz(D_002D3560[i], ppos);
            if (d > dm) {
                dm = d;
                n = i;
            }
        }
        cp3(D_002D3560[n], dp->scp->pos);
        cpv((f32 *)((s8 *)dp->scp + 0xE0), dp->scp->pos);
        dp->scp->ry = D_002D3560[n][3];
        dp->act = 1;
        dp->sub = 0;
        func_00146130(dp);
        break;
    }
}
