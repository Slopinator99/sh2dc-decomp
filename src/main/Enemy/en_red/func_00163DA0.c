/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* RODATA: 0x3C2430 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
s32 func_001453B0(EnLOCAL_DATA *); void func_001453F0(EnLOCAL_DATA *); s32 func_001451B0(EnLOCAL_DATA *); s32 func_00144AD0(void); void func_00146BD0(EnLOCAL_DATA *, s32); s32 func_00146C30(EnLOCAL_DATA *); void func_00145690(EnLOCAL_DATA *); void func_00148680(f32 *, f32); f32 *func_00145A10(EnLOCAL_DATA *); f32 func_00145AA0(EnLOCAL_DATA *); f32 func_00145B00(EnLOCAL_DATA *); f32 func_001751B0(f32); f32 func_00146190(f32 *, f32 *); f32 func_001461D0(f32, f32); void func_00147170(f32 *, f32); void func_001755A0(f32 *, f32, f32); void func_00147230(EnLOCAL_DATA *, f32); void func_001456D0(EnLOCAL_DATA *, u8); f32 func_00206960(void);
#define SPOS ((f32 *)((s32)dp->scp + 0x20))
#define ST(a, s) dp->act = a; dp->sub = s;
s32 func_00164550(EnLOCAL_DATA *); void func_00164CB0(EnLOCAL_DATA *, s32); void func_00164D50(EnLOCAL_DATA *, s32); s32 func_00164650(EnLOCAL_DATA *); void func_00165070(EnLOCAL_DATA *); f32 func_00165210(void); void func_00165380(EnLOCAL_DATA *); void func_00165120(EnLOCAL_DATA *);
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
extern s32 D_011377C0; extern f32 D_002D3CA0[][4];
void func_00163DA0(EnLOCAL_DATA *dp) {
    f32 *target = func_00145A10(dp);

    if (func_001451B0(dp)) {
        func_001453F0(dp);
    }
    switch (dp->slv) {
    case 0:
        func_00164CB0(dp, 1);
        func_00148680(&dp->path.angle, dp->scp->rot.y);
        D_011377C0 |= 0x10000;
        func_00146BD0(dp, 300);
        dp->slv++;
    case 1:
        func_00165070(dp);
        func_00147230(dp, func_00165210());
        if (target[2] > -99400.0f && func_00164650(dp) >= 2) {
            if (dp->p_dist > 900.0f || target[0] > 99000.0f || dp->scp->pos.x < 99000.0f) {
                func_00164D50(dp, 4);
                func_00145690(dp);
                dp->slv = 3;
            } else {
                func_00164D50(dp, 3);
                func_00145690(dp);
                dp->slv = 2;
            }
            break;
        }
        if (func_00146C30(dp) > 0) {
            break;
        }
        if (target[2] < -99400.0f) {
            if (dp->scp->pos.z < -99400.0f) {
                dp->slv = 4;
            } else if (dp->scp->pos.z < -99150.0f) {
                dp->slv = 5;
            } else {
                dp->slv = 6;
                dp->flag |= 0x10;
            }
        }
        break;
    case 2:
        func_00146C30(dp);
        func_00147230(dp, func_00165210());
        func_00165120(dp);
        func_001456D0(dp, V2001(0x32, 0x2C));
        if (dp->anim_n == -1) {
            if (target[2] > -100000.0f && dp->p_dist < 1500.0f) {
                func_00164CB0(dp, 4);
                func_00145690(dp);
                dp->slv = 3;
            } else {
                func_00164CB0(dp, 1);
                dp->slv = 1;
            }
        }
        break;
    case 3:
        func_00146C30(dp);
        func_00147230(dp, func_00165210());
        func_00165120(dp);
        func_001456D0(dp, V2001(0x33, 0x2D));
        if (dp->anim_n == -1) {
            if (target[2] > -99400.0f && dp->p_dist < 1500.0f) {
                func_00164D50(dp, 4);
                func_00145690(dp);
            } else {
                func_00164CB0(dp, 1);
                dp->slv = 1;
            }
        }
        break;
    case 4:
    case 5:
    case 6:
        if (target[2] > -100000.0f && dp->scp->pos.x < 100000.0f && dp->p_dist < 1500.0f) {
            if (dp->p_dist > 900.0f || target[0] > 99000.0f || dp->scp->pos.x < 99000.0f) {
                func_00164D50(dp, 4);
                func_00145690(dp);
                dp->slv = 3;
            } else {
                func_00164D50(dp, 3);
                func_00145690(dp);
                dp->slv = 2;
            }
            dp->flag &= ~0x10;
            break;
        }
    case 7:
    case 8:
    case 9:
        func_00165070(dp);
        if (dp->anim_s < 0x1000) {
            dp->anim_s = 0x1000;
        }
        target = D_002D3CA0[dp->slv - 4];
        dp->path.markangle = func_00146190(target, SPOS);
        {
            f32 * h0 = &dp->path.angle;
            func_00147170(&dp->path.angle, func_00165210());
        }
        dp->scp->rot.y = *(f32 *)((s32)dp + 0x24);
        if (dp->slv >= 9) {
            dp->vec[1] = 500.0f;
        }
        if (dxz(&dp->scp->pos.x, target) < 50.0f) {
            if (dp->slv < 9) {
                if (++dp->slv >= 6) {
                    dp->flag |= 0x10;
                }
                if (dp->slv >= 9) {
                    dp->flag |= 2;
                }
            } else {
                D_011377C0 |= 0x40000;
            }
        }
        break;
    }
}
