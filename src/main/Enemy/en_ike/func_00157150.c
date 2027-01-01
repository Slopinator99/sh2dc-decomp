/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern EnLOCAL_DATA D_00588F10[];
void func_00148680(f32 *, f32); void func_0014A880(EnLOCAL_DATA *); void func_00145750(EnLOCAL_DATA *, s32); void func_00147170(f32 *, f32); void func_00145EB0(void);
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
void func_00157150(EnLOCAL_DATA *dp) {
    s32 i;
    EnLOCAL_DATA *tp;

    if (dp->slv == 0) {
        func_00148680(&dp->path.angle, dp->scp->rot.y);
        if (absf(dp->scp->rot.y) <= 1.5707964f) {
            dp->path.markangle = 0.0f;
        } else {
            dp->path.markangle = 3.1415927f;
        }
        tp = D_00588F10;
        for (i = 0; i < 32; i++, tp++) {
            if (tp->kind == 7) {
                tp->type = 0;
            }
        }
        dp->type = 4;
        func_0014A880(dp);
        dp->slv++;
    }
    func_00145750(dp, V2001(0x3D, 0x37));
    func_00147170(&dp->path.angle, 0.008726646f);
    dp->scp->rot.y = dp->path.angle;
    if (dp->slv == 2) {
        dp->vec[1] = -500.0f;
        if (dp->scp->pos.y < -4000.0f) {
            func_00145EB0();
        }
    } else if (dp->scp->pos.z < -21450.0f) {
        dp->scp->pos.z = -21500.0f;
        dp->slv++;
    } else {
        dp->vec[2] = -500.0f;
        if (dp->scp->pos.z < -21300.0f) {
            dp->flag |= 8;
        }
    }
}
