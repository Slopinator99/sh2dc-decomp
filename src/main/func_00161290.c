/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
extern s32 D_0058B2DC;
f32 *func_00145A10(EnLOCAL_DATA *); f32 func_00149050(EnLOCAL_DATA *, f32 *, V4 *); f32 func_00146190(f32 *, V4 *); f32 func_001461D0(f32, f32); s32 func_00145640(EnLOCAL_DATA *); f32 func_00145BD0(void);
static inline f32 dxz(register f32 *a, register V4 *b) {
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
s32 func_00161290(EnLOCAL_DATA *dp) {
    f32 *tp;
    f32 d;
    f32 ang;
    f32 k;
    tp = func_00145A10(dp);
    d = func_00149050(dp, tp, (V4 *)&dp->scp->pos.x);
    dp->p_dist = dxz(tp, (V4 *)&dp->scp->pos.x);
    if (d >= 0.0f) {
        return 0;
    }
    d = dp->p_dist;
    if (d > 2500.0f) {
        return 0;
    }
    ang = func_00146190(tp, (V4 *)&dp->scp->pos.x);
    ang = func_001461D0(ang, dp->scp->rot.y);
    if (!func_00145640(dp) && ang < 0.17453292f) {
        k = dp->mlv == 3 ? 100.0f : 0.0f;
        if (d < 405.0f + func_00145BD0() - k) {
            return 2;
        }
    }
    if (D_0058B2DC & 1) {
        return 0;
    }
    if (ang > 0.17453292f) {
        return 0;
    }
    return 1;
}
