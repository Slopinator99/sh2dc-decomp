/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 cur, tgt, a, b; } Pt4; void enMoveAngle(f32 *, f32); f32 shGetDT(void); void enBOSAnimeSet(EnLOCAL_DATA *, s32); f32 enBOSGetMoveSpeed(EnLOCAL_DATA *); void shSinCosV_Scale(f32 *, f32, f32); f32 enGetPlayerDirection(EnLOCAL_DATA *); f32 shSway1f(f32, f32); void enMoveExec(EnLOCAL_DATA *);
void enBOSMoveExec(EnLOCAL_DATA *dp) {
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
        enMoveAngle(&dp->path.angle, 0.034906585f);
        d = 250.0f * shGetDT();
        s = dp->u.bos.move_speed;
        if (dp->anim == 8) {
            s -= d;
            if (s < 0.0f) {
                s = 0.0f;
            }
            mode = 1;
            if (dp->anim_n == -1) {
                enBOSAnimeSet(dp, mode);
            }
        } else {
            add = enBOSGetMoveSpeed(dp);
            s += d;
            if (s > add) {
                s = add;
            }
        }
        dp->u.bos.move_speed = s;
        shSinCosV_Scale((f32 *)&dp->vec, dp->path.angle, s);
    }
    if (dp->anim != 4) {
        tpath.tgt = enGetPlayerDirection(dp);
        tpath.cur = dp->scp->rot.y;
        enMoveAngle(&tpath.cur, 0.017453292f);
        dp->scp->rot.y = tpath.cur;
    }
    if (mode != 0) {
        add = 0.2f * (-17500.0f - dp->scp->pos.y);
    } else {
        add = shSway1f(-250.0f, 0.1f);
    }
    dp->u.bos.y_speed = 0.98f * (dp->u.bos.y_speed + add - 0.01f * (dp->scp->pos.y - -17500.0f));
    if ((dp->scp->pos.y < -17700.0f && dp->u.bos.y_speed < 0.0f) || (dp->scp->pos.y >= -17300.0f && dp->u.bos.y_speed > 0.0f)) {
        dp->u.bos.y_speed *= 0.5f;
    }
    if (dp->scp->pos.y <= -17300.0f || dp->u.bos.y_speed < 0.0f) {
        dp->vec[1] = dp->u.bos.y_speed;
    }
    enMoveExec(dp);
}
