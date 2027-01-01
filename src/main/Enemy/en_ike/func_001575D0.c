/* CFLAGS: -O1,p */
#include "types.h"
#include "enemy_work.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enCheckDamage();
s32 enResetDamage();
void enSetSize(EnLOCAL_DATA *, f32, f32, f32, f32);
s32 enFlagSetNoDamage();
s32 enFlagSetDead();
s32 enSetTimer();
s32 enReduceTimer();
void enInitPath(EnPATH_DATA *, f32);
s32 enSetBlur();
s32 func_00157EF0();
f32 enIKEGetMoveSpeed();
void shSinCosV_Scale(void *, f32, f32);
extern s32 D_0058B334;
extern s32 D_011377C8;

#define B(o) M2C_FIELD(dp, s8 *, o)
#define SC M2C_FIELD(dp, s8 **, 0x20)
void enIKECtrlDead(EnLOCAL_DATA *dp) {
    f32 *p;
    f32 x;
    f32 z;
    s32 k;

    if (enCheckDamage() != 0) {
        enResetDamage(dp);
    }
    if (B(3) == 0) {
        func_00157EF0(dp, 1);
        enFlagSetDead(dp);
        enFlagSetNoDamage(dp);
        enInitPath((EnPATH_DATA *)((s8 *)dp + 0x24), M2C_FIELD(SC, f32 *, 0x34) + ((3.1415927f * B(0xDC)) / 2.0f));
        enSetSize(dp, 150.0f, 100.0f, 500.0f, 600.0f);
        if (--D_0058B334 <= 0) {
            enSetBlur();
            B(3) += 1;
        }
        B(5) = 4;
        B(3) += 1;
    }
    if (B(3) < 3) {
        p = (f32 *)(SC + 0x20);
        x = p[0];
        if ((x < -140500.0f) || !(x <= -139300.0f) || ((z = p[2]) < -20500.0f) || !(z <= -19300.0f)) {
            func_00157EF0(dp, 0x14);
            B(3) += 2;
            return;
        }
        shSinCosV_Scale((s8 *)dp + 0x40, dp->path.angle, enIKEGetMoveSpeed(dp));
    }
    k = B(3);
    if (k == 4) {
        if (dp->anim_n == -1) {
            enSetTimer(dp, 0xA);
            B(3) = 6;
        }
    } else if (k == 6) {
        if (enReduceTimer(dp) <= 0) {
            D_011377C8 |= 0x40000;
        }
    }
}
