/* CFLAGS: -O1,p */
#include "types.h"
#include "enemy_work.h"

s32 enCheckDamage();
s32 enResetDamage();
void enSetSize(EnLOCAL_DATA *, f32, f32, f32, f32);
s32 enFlagSetNoDamage();
s32 enFlagSetDead();
s32 enSetTimer();
s32 enReduceTimer();
void enInitPath(EnPATH_DATA *, f32);
s32 enSetBlur();
s32 enIKEAnimeSet();
f32 enIKEGetMoveSpeed();
void shSinCosV_Scale(void *, f32, f32);
extern s32 enLocalWork_ActiveEnemy;
extern s32 D_011377C8;

void enIKECtrlDead(EnLOCAL_DATA *dp) {
    f32 *p;
    f32 x;
    f32 z;
    s32 k;

    if (enCheckDamage() != 0) {
        enResetDamage(dp);
    }
    if (dp->slv == 0) {
        enIKEAnimeSet(dp, 1);
        enFlagSetDead(dp);
        enFlagSetNoDamage(dp);
        enInitPath((EnPATH_DATA *)((s8 *)dp + 0x24), dp->scp->rot.y + ((3.1415927f * dp->u.ike.direc) / 2.0f));
        enSetSize(dp, 150.0f, 100.0f, 500.0f, 600.0f);
        if (--enLocalWork_ActiveEnemy <= 0) {
            enSetBlur();
            dp->slv += 1;
        }
        dp->type = 4;
        dp->slv += 1;
    }
    if (dp->slv < 3) {
        p = (f32 *)((s8 *)dp->scp + 0x20);
        x = p[0];
        if ((x < -140500.0f) || !(x <= -139300.0f) || ((z = p[2]) < -20500.0f) || !(z <= -19300.0f)) {
            enIKEAnimeSet(dp, 0x14);
            dp->slv += 2;
            return;
        }
        shSinCosV_Scale((s8 *)dp + 0x40, dp->path.angle, enIKEGetMoveSpeed(dp));
    }
    k = dp->slv;
    if (k == 4) {
        if (dp->anim_n == -1) {
            enSetTimer(dp, 0xA);
            dp->slv = 6;
        }
    } else if (k == 6) {
        if (enReduceTimer(dp) <= 0) {
            D_011377C8 |= 0x40000;
        }
    }
}
