/* CFLAGS: -O2,p --orig-mfc1 */
#pragma fast_fptosi on
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
s32 func_001451B0(EnLOCAL_DATA *); void func_00145510(EnLOCAL_DATA *, f32, f32, f32, f32); s32 func_0015E0F0(EnLOCAL_DATA *); void func_0015E120(EnLOCAL_DATA *, s32); void func_00146BD0(EnLOCAL_DATA *, s32); void *func_00145A10(EnLOCAL_DATA *); void func_001486C0(EnLOCAL_DATA *, void *, void *); f32 func_00146200(void *, f32, void *);
f32 func_0015E4F0(EnLOCAL_DATA *); f32 func_0015E6F0(void); void func_00147170(f32 *, f32); void func_0015E480(EnLOCAL_DATA *);
void func_0015CD30(EnLOCAL_DATA *dp) {
    s32 t;
    f32 d;
    if (func_001451B0(dp)) {
        func_00145510(dp, 150.0f, 800.0f, 750.0f, 750.0f);
        dp->mlv = 4;
        dp->slv = 0;
        return;
    }
    t = func_0015E0F0(dp);
    if (t >= 3) {
        dp->mlv = 3;
        dp->slv = 0;
        return;
    }
    if (t == 0) {
        dp->mlv = 0;
        dp->slv = 0;
        return;
    }
    switch (dp->slv) {
    case 0:
        func_0015E120(dp, 1);
        func_00146BD0(dp, 300);
        dp->u.nse.speed = dp->u.nse.tspeed = 1.0f;
        dp->slv++;
    case 1:
        func_001486C0(dp, func_00145A10(dp), (s8 *)dp->scp + 0x20);
        dp->u.nse.tspeed = func_00146200((s8 *)dp->scp + 0x20, dp->path.angle, func_00145A10(dp));
        break;
    }
    if (dp->anim == 1) {
        d = dp->u.nse.tspeed - dp->u.nse.speed;
        if (d < -0.01f) {
            d = -0.01f;
        }
        if (d > 0.01f) {
            d = 0.01f;
        }
        dp->u.nse.speed += d;
        dp->anim_s = (s32)(4096.0f * dp->u.nse.speed * func_0015E4F0(dp));
    }
    func_00147170(&dp->path.angle, func_0015E6F0());
    dp->scp->rot.y = dp->path.angle;
    func_0015E480(dp);
}
