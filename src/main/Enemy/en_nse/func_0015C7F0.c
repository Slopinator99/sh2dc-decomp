/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "Enemy/en_types.h"

s32 enCheckDamage(void *);
s32 enCheckPlayerSound(void *);
f32 enMoveAngle(f32 *, f32);
f32 enInitPath(f32 *, f32);
s32 enSetPath(void *, f32 *, f32 *);
s32 enNSECanSeePlayer(void *);
void enNSEAnimeSet(void *, s32);
void enNSEAutoRecovery(void *);
f32 enNSEGetWalkSpeed(void *);
float enNSEGetRotSpeed(void);
void enNSESoundVoice(void *);
f32 shSinCosV_Scale(void *, f32, f32);
f32 shRandF(void);

typedef struct { s8 p0[0x2]; s8 mlv; s8 slv; s8 p4[0x5]; s8 anim; s8 pA[0x2]; s16 anim_s; s8 pE[0x6]; s32 anim_n; s8 p18[0x8]; EnCharaRot *scp; f32 path_angle; s8 p28[0x8]; s8 path_step; s8 p31[0x1]; s16 path_timer; s8 p34[0x8C]; f32 nse_speed; f32 nse_tspeed; } Arg0;
void enNSECtrlWander(Arg0 *arg0) {
    VuVec sp30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 var_f20;
    s32 temp_v0;
    s8 temp_v1;

    if (enCheckDamage(arg0) != 0) {
        arg0->mlv = 4;
        arg0->slv = 0;
        return;
    }
    temp_v0 = enNSECanSeePlayer(arg0);
    if (temp_v0 >= 3) {
        arg0->mlv = 3;
        arg0->slv = 0;
        return;
    }
    if (temp_v0 == 1) {
        arg0->mlv = 2;
        arg0->slv = 0;
        return;
    }
    if ((temp_v0 == 2) || (enCheckPlayerSound(arg0) != 0)) {
        arg0->mlv = 1;
        arg0->slv = 0;
        return;
    }
    var_f20 = arg0->scp->rot_y;
    temp_v1 = arg0->slv;
    switch (temp_v1) {
    case 0:
        enNSEAnimeSet(arg0, 1);
        enInitPath((f32 *)&arg0->path_angle, var_f20);
        temp_f0 = 1.0f + (0.5f * shRandF());
        arg0->nse_tspeed = temp_f0;
        arg0->nse_speed = temp_f0;
        arg0->slv += 1;
        break;
    case 1:
        temp_f0_2 = shRandF();
        if (temp_f0_2 < 0.002f) {
            enNSEAnimeSet(arg0, 2);
            enNSESoundVoice(arg0);
            arg0->slv = 2;
        } else if ((arg0->path_step == 0) && (temp_f0_2 < 0.02f)) {
            arg0->nse_tspeed = 1.0f + (0.5f * shRandF());
            var_f20 += 0.05235988f * (4.0f * (shRandF() - 0.5f));
        }
        break;
    case 2:
        if (arg0->anim_n == -1) {
            enNSEAnimeSet(arg0, 1);
            arg0->nse_tspeed = 1.0f + (0.5f * shRandF());
            arg0->slv = 1;
        }
        break;
    }
    if (arg0->anim == 1) {
        temp_f0_2 = arg0->nse_tspeed - arg0->nse_speed;
        if (temp_f0_2 < -0.01f) {
            temp_f0_2 = -0.01f;
        }
        if (!(temp_f0_2 <= 0.01f)) {
            temp_f0_2 = 0.01f;
        }
        arg0->nse_speed += temp_f0_2;
        arg0->anim_s = fpToInt(4096.0f * arg0->nse_speed * enNSEGetWalkSpeed(arg0));
    }
    shSinCosV_Scale(sp30, var_f20, 1000.0f);
    vuAdd(sp30, (s8 *)arg0->scp + 0x20, sp30);
    if (enSetPath(arg0, sp30, (f32 *)arg0->scp->pos) != 0) {
        arg0->path_timer = 0;
    }
    enMoveAngle((f32 *)&arg0->path_angle, enNSEGetRotSpeed());
    arg0->scp->rot_y = arg0->path_angle;
    enNSEAutoRecovery(arg0);
}
