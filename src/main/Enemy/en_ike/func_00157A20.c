/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x20]; f32 pos[4]; } Ch;
typedef struct { s8 kind; s8 p1; s8 act; s8 p3[0x1D]; Ch *scp; s8 p24[0xEC]; } En;
extern En D_00588F10[];
static inline f32 dist(register f32 *a, register f32 *b) {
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
f32 *func_00157A20(En *dp) {
    f32 *pos;
    f32 md;
    f32 d;
    En *tp;
    s32 i;

    tp = D_00588F10;
    md = 3.4028235e38f;
    pos = 0;
    for (i = 0; i < 32; i++, tp++) {
        if (tp != dp && tp->kind == 7 && tp->act != 10) {
            d = dist(tp->scp->pos, dp->scp->pos);
            if (d < 500.0f && d < md) {
                pos = tp->scp->pos;
                md = d;
            }
        }
    }
    return pos;
}
