/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern f32 D_002D3560[][4]; extern EnLOCAL_DATA D_00588F10[];
void func_00157EF0(EnLOCAL_DATA *); void func_00146BD0(EnLOCAL_DATA *, s32); void func_00146160(EnLOCAL_DATA *); s32 func_00157860(EnLOCAL_DATA *, s32); s32 func_00146C30(EnLOCAL_DATA *); f32 *func_00145A10(EnLOCAL_DATA *); void func_00146130(EnLOCAL_DATA *);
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
void func_00155920(EnLOCAL_DATA *dp) {
    f32 *ppos;
    s32 i;
    s32 j;
    f32 d;
    f32 dm;
    EnLOCAL_DATA *tp;
    s32 n;

    switch (dp->slv) {
    case 0:
        func_00157EF0(dp);
        func_00146BD0(dp, 0x2A30);
        dp->flag |= 8;
        func_00146160(dp);
        dp->slv++;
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
                if (tp != dp && tp->kind == 7 && dxz(D_002D3560[i], &tp->scp->pos.x) < 1000.0f) {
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
        cp3(D_002D3560[n], &dp->scp->pos.x);
        cpv((f32 *)((s8 *)dp->scp + 0xE0), &dp->scp->pos.x);
        dp->scp->rot.y = D_002D3560[n][3];
        dp->mlv = 1;
        dp->slv = 0;
        func_00146130(dp);
        break;
    }
}
