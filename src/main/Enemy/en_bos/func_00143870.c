/* CFLAGS: -O2,p */
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 cur, tgt, a, b; } Pt4; void func_00147170(f32 *, f32); f32 func_00206960(void); void func_00143BA0(EnLOCAL_DATA *, s32); f32 func_00143CA0(EnLOCAL_DATA *); void func_001755A0(f32 *, f32, f32); f32 func_00145B00(EnLOCAL_DATA *); f32 func_001758C0(f32, f32); void func_00147290(EnLOCAL_DATA *);
void func_00143870(EnLOCAL_DATA *dp) {
    f32 d;
    Pt4 tpath;
    s32 mode;
    f32 s;
    f32 add;
    mode = dp->u.bos.mode;
    if (mode < 2) {
        {
            f32 k = 0.95f * dp->u.bos.rot_speed;
            dp->u.bos.rot_speed = k + dp->u.bos.rot_add;
        }
        dp->path.markangle = dp->path.angle + dp->u.bos.rot_speed;
        func_00147170(&dp->path.angle, 0.034906585f);
        d = 250.0f * func_00206960();
        s = dp->u.bos.move_speed;
        if (dp->anim == 8) {
            s -= d;
            if (s < 0.0f) {
                s = 0.0f;
            }
            mode = 1;
            if (dp->anim_n == -1) {
                func_00143BA0(dp, mode);
            }
        } else {
            add = func_00143CA0(dp);
            s += d;
            if (s > add) {
                s = add;
            }
        }
        dp->u.bos.move_speed = s;
        func_001755A0((f32 *)&dp->vec, dp->path.angle, s);
    }
    if (dp->anim != 4) {
        tpath.tgt = func_00145B00(dp);
        tpath.cur = dp->scp->rot.y;
        func_00147170(&tpath.cur, 0.017453292f);
        dp->scp->rot.y = tpath.cur;
    }
    if (mode != 0) {
        add = 0.2f * (-17500.0f - dp->scp->pos.y);
    } else {
        add = func_001758C0(-250.0f, 0.1f);
    }
    dp->u.bos.y_speed = 0.98f * (dp->u.bos.y_speed + add - 0.01f * (dp->scp->pos.y - -17500.0f));
    if ((dp->scp->pos.y < -17700.0f && dp->u.bos.y_speed < 0.0f) || (dp->scp->pos.y >= -17300.0f && dp->u.bos.y_speed > 0.0f)) {
        dp->u.bos.y_speed *= 0.5f;
    }
    if (dp->scp->pos.y <= -17300.0f || dp->u.bos.y_speed < 0.0f) {
        dp->vec[1] = dp->u.bos.y_speed;
    }
    func_00147290(dp);
}
