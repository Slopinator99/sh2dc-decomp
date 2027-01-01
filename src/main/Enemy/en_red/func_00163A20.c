/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
s32 func_001451B0(EnLOCAL_DATA *); s32 func_001453B0(EnLOCAL_DATA *); s32 func_00164550(EnLOCAL_DATA *); f32 func_00145010(EnLOCAL_DATA *); void func_00164CB0(EnLOCAL_DATA *, s32); f32 func_00146190(f32 *, f32 *); f32 func_00165210(void); void func_00147170(f32 *, f32); void func_001456D0(EnLOCAL_DATA *, s32); void func_00145690(EnLOCAL_DATA *); void func_00164D50(EnLOCAL_DATA *, s32); EnLOCAL_DATA *func_00146D00(EnLOCAL_DATA *); s32 func_00145DC0(void); void func_00148680(f32 *, f32); s32 func_00144AD0(void); void func_00146BD0(EnLOCAL_DATA *, s32); s32 func_00146C30(EnLOCAL_DATA *); void func_00165380(EnLOCAL_DATA *);
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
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
static inline f32 dyf(f32 a, f32 b) {
    return absf(a - b);
}
void func_00163A20(EnLOCAL_DATA *dp) {
    EnLOCAL_DATA *tp;
    if (func_001451B0(dp)) {
        if (func_001453B0(dp)) {
            if (dp->slv != 4) {
                dp->slv = 0;
            }
        } else {
            if (func_00164550(dp)) {
                dp->mlv = 7;
 dp->slv = 0;
            } else {
                dp->mlv = 0;
 dp->slv = 0; asm { nop }
            }
            return;
        }
    }
    if (dp->slv == 0) {
        func_00145010(dp);
        func_00164CB0(dp, 2);
        dp->slv++;
    }
    if (dp->slv >= 4) {
        tp = dp->u.red.tp;
        dp->path.markangle = func_00146190((f32 *)((s32)tp->scp + 0x20), &dp->scp->pos.x);
        func_00147170(&dp->path.angle, func_00165210());
        dp->scp->rot.y = dp->path.angle;
        func_001456D0(dp, V2001(0x32, 0x2C));
        if (dp->anim_n == -1) {
            if (++dp->slv < 6 && dxz(&tp->scp->pos.x, &dp->scp->pos.x) < 900.0f) {
                func_00145690(dp);
                func_00164D50(dp, 3);
            } else {
                dp->mlv = 0;
 dp->slv = 0; asm { nop }
            }
        }
        return;
    }
    if (dp->slv == 1 && dp->anim_n == -1) {
        tp = func_00146D00(dp);
        if (tp != 0 && func_00145DC0() && dyf(tp->scp->pos.y, dp->scp->pos.y) < 250.0f && dxz(&tp->scp->pos.x, &dp->scp->pos.x) < 900.0f) {
            dp->u.red.tp = tp;
            func_00145690(dp);
            func_00164CB0(dp, 3);
            func_00148680(&dp->path.angle, dp->scp->rot.y);
            dp->slv = 4;
        } else {
            dp->slv++;
            func_00146BD0(dp, 600 - func_00144AD0() * 90);
        }
    } else if (dp->slv == 2 && func_00146C30(dp) <= 0) {
        dp->mlv = 0;
 dp->slv = 0; asm { nop }
    }
    func_00165380(dp);
}
