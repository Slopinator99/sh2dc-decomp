/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"

s32 enCheckDamage(void *);
s32 enCheckPlayerSound(void *);
f32 enCalcSpeedRate(f32 *, f32, f32 *);
void enSetTimer(void *, s32);
s32 enReduceTimer(void *);
f32 enMoveAngle(f32 *, f32);
f32 enInitPath(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
s32 enMKNCanSeePlayer(void *);
void enMKNAnimeSet(void *, s32);
s32 enMKNAutoRecovery(void *);
f32 enMKNGetWalkSpeed(void *);
float enMKNGetRotSpeed(void);
void enMKNSoundLife(void *);
f32 shSinCosV_Scale(f32, f32, void *);
s32 shRandI(void);
f32 shRandF(void);

void enMKNCtrlWander(EnLOCAL_DATA *arg0) {
    VuVec sp30;
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f20;
    s32 temp_v0;
    s32 var_v1;
    s8 temp_v1;

    if (enCheckDamage(arg0) != 0) {
        arg0->mlv = 9;
        arg0->slv = 0;
        return;
    }
    temp_v1 = arg0->slv;
    switch (temp_v1) {
    case 0:
        vuCopy((s8 *)arg0 + 0xC0, (s8 *)arg0->scp + 0x20);
        enMKNAnimeSet(arg0, 1);
        enMKNGetWalkSpeed(arg0);
        enInitPath(arg0->scp->rot.y, (f32 *)((s8 *)arg0 + 0x24));
        shSinCosV_Scale(arg0->path.angle, 1500.0f, sp30);
        vuAdd((s8 *)arg0 + 0xD0, (s8 *)arg0->scp + 0x20, sp30);
        arg0->slv += 1;
        
    case 1:
        temp_f12 = vuDistXZ((s8 *)arg0 + 0xC0, (s8 *)arg0->scp + 0x20);
        if ((arg0->sslv < 2) && !(temp_f12 <= 5000.0f)) {
            vuCopy((s8 *)arg0 + 0xD0, (s8 *)arg0 + 0xC0);
            arg0->slv = 2;
            enSetTimer(arg0, 0x12C);
        } else {
            temp_f0 = shRandF();
            if ((vuDistXZ((s8 *)arg0 + 0xD0, (s8 *)arg0->scp + 0x20) < 600.0f) || (temp_f0 < 0.02f)) {
                shSinCosV_Scale(arg0->scp->rot.y + ((3.1415927f * (shRandF() - 0.5f)) / 2.0f), 1500.0f, sp30);
                vuAdd((s8 *)arg0 + 0xD0, (s8 *)arg0->scp + 0x20, sp30);
                if ((arg0->sslv < 2) && !(vuDistXZ((s8 *)arg0 + 0xD0, (s8 *)arg0 + 0xC0) <= 5000.0f)) {
                    if (shRandI() & 0x8000) {
                        var_v1 = 1;
                    } else {
                        var_v1 = -1;
                    }
                    shSinCosV_Scale(arg0->scp->rot.y + ((3.1415927f * (f32) var_v1) / 2.0f), 1500.0f, sp30);
                    vuAdd((s8 *)arg0 + 0xD0, (s8 *)arg0->scp + 0x20, sp30);
                }
            } else if (temp_f0 < 0.021f) {
                enMKNAnimeSet(arg0, 2);
                arg0->slv = 3;
            }
        }
        break;
    case 2:
        temp_f20 = enCalcSpeedRate((f32 *)((s8 *)arg0->scp + 0x20), temp_f12 = arg0->path.angle, (f32 *)((s8 *)arg0 + 0xC0));
        {
            f32 r = 4096.0f * enMKNGetWalkSpeed(arg0);

            arg0->anim_s = fpToInt(r * temp_f20);
        }
        temp_f12 = vuDistXZ((s8 *)arg0 + 0xC0, (s8 *)arg0->scp + 0x20);
        if (temp_f12 < 5000.0f) {
            arg0->anim_s = 0x1000;
            arg0->slv = 1;
        } else if (enReduceTimer(arg0) <= 0) {
            arg0->anim_s = 0x1000;
            vuCopy((s8 *)arg0 + 0xC0, (s8 *)arg0->scp + 0x20);
            arg0->slv = 1;
        } else if (shRandF() < 0.01f) {
            enMKNAnimeSet(arg0, 2);
            arg0->slv = 3;
        }
        break;
    case 3:
        if (arg0->anim_n == -1) {
            enMKNAnimeSet(arg0, 1);
            enMKNGetWalkSpeed(arg0);
            arg0->slv = 1;
        }
        break;
    }
    if (enSetPath(arg0, arg0->u.mkn.target, (f32 *)((s8 *)arg0->scp + 0x20)) != 0) {
        shSinCosV_Scale(arg0->path.markangle, 1500.0f, sp30);
        vuAdd((s8 *)arg0 + 0xD0, (s8 *)arg0->scp + 0x20, sp30);
    }
    enMoveAngle((f32 *)((s8 *)arg0 + 0x24), enMKNGetRotSpeed());
    arg0->scp->rot.y = arg0->path.angle;
    enMKNAutoRecovery(arg0);
    temp_v0 = enMKNCanSeePlayer(arg0);
    if ((temp_v0 == 3) && (arg0->anim_loop != 0)) {
        arg0->mlv = 8;
        arg0->slv = 0;
    } else if (temp_v0 == 2) {
        arg0->mlv = 6;
        arg0->slv = 0;
    } else if ((temp_v0 == 1) || (enCheckPlayerSound(arg0) != 0)) {
        arg0->mlv = 5;
        arg0->slv = 0;
    }
    enMKNSoundLife(arg0);
}
