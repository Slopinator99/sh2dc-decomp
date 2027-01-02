/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "Enemy/en_types.h"

s32 enCheckDamage(void *);
s32 enCheckPlayerSound(void *);
void enSetTimer(void *, s32);
s32 enReduceTimer(void *);
f32 enMoveAngle(f32 *, f32);
f32 enInitPath(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
s32 enCommunicateTribe(s32, f32 *);
s32 enSCUCanSeePlayer(void *);
s32 enSCUCheckAmbush(void *);
f32 enSCUAnimeSet(void *, s32);
void enSCUAutoRecovery(void *);
f32 enSCUGetWalkSpeed(void *);
float enSCUGetRotSpeed(void);
void enSCUSoundLife(void *);
f32 shSinCosV_Scale(f32, f32, void *);
s32 shRandI(void);
f32 shRandF(void);

typedef struct { s8 p0[0x2]; s8 mlv; s8 slv; s8 sslv; s8 p5[0x5]; u8 anim_loop; s8 pB[0x9]; s32 anim_n; s8 p18[0x8]; EnCharaRot *scp; f32 path_angle; f32 path_markangle; s8 p2C[0x94]; s8 scu_stpos[0x10]; f32 scu_target[4]; } Arg0;
void enSCUCtrlWander(Arg0 *arg0) {
    VuVec sp30;
    f32 temp_f12;
    s32 temp_s0;
    s32 var_v1;
    s8 temp_v1;

    if (enCheckDamage(arg0) != 0) {
        do {
            arg0->mlv = 8;
            arg0->slv = 0;
        } while (0);
        return;
    }
    if (enSCUCheckAmbush(arg0) != 0) {
        do {
            arg0->mlv = 4;
            arg0->slv = 0;
        } while (0);
        return;
    }
    if ((enCommunicateTribe(1, (f32 *)arg0->scp->pos) != 0) || (enCheckPlayerSound(arg0) != 0)) {
        do {
            arg0->mlv = 1;
            arg0->slv = 0;
        } while (0);
        return;
    }
    temp_s0 = enSCUCanSeePlayer(arg0);
    temp_v1 = arg0->slv;
    switch (temp_v1) {
    case 0:
        vuCopy((s8 *)arg0->scu_stpos, (s8 *)arg0->scp + 0x20);
        enSCUAnimeSet(arg0, 1);
        enSCUGetWalkSpeed(arg0);
        enInitPath(arg0->scp->rot_y, (f32 *)&arg0->path_angle);
        shSinCosV_Scale(arg0->scp->rot_y, 1000.0f, sp30);
        vuAdd((s8 *)arg0 + 0xD0, (s8 *)arg0->scp + 0x20, sp30);
        arg0->slv += 1;
        
    case 1:
        temp_f12 = vuDistXZ((s8 *)arg0->scu_stpos, (s8 *)arg0->scp + 0x20);
        if ((arg0->sslv & 1) && !(temp_f12 <= 3500.0f)) {
            vuCopy((s8 *)arg0 + 0xD0, (s8 *)arg0->scu_stpos);
            arg0->slv = 2;
            enSetTimer(arg0, 0x12C);
        } else if ((vuDistXZ((s8 *)arg0 + 0xD0, (s8 *)arg0->scp + 0x20) < 400.0f) || (shRandF() < 0.002f)) {
            temp_f12 = arg0->scp->rot_y + ((3.1415927f * (shRandF() - 0.5f)) / 2.0f);
            shSinCosV_Scale(temp_f12, 1000.0f, sp30);
            vuAdd((s8 *)arg0->scu_target, (s8 *)arg0->scp + 0x20, sp30);
            if ((arg0->sslv & 1) && !(vuDistXZ((s8 *)arg0->scu_target, (s8 *)arg0->scu_stpos) <= 3500.0f)) {
                if (shRandI() & 0x8000) {
                    var_v1 = 1;
                } else {
                    var_v1 = -1;
                }
                shSinCosV_Scale(arg0->scp->rot_y + ((3.1415927f * (f32) var_v1) / 2.0f), 1000.0f, sp30);
                vuAdd((s8 *)arg0 + 0xD0, (s8 *)arg0->scp + 0x20, sp30);
            }
        } else if (shRandF() < 0.0001f) {
            enSCUAnimeSet(arg0, 2);
            arg0->slv = 3;
        }
        break;
    case 2:
        temp_f12 = vuDistXZ((s8 *)arg0->scu_stpos, (s8 *)arg0->scp + 0x20);
        if (temp_f12 < 3500.0f) {
            arg0->slv = 1;
        } else if (enReduceTimer(arg0) <= 0) {
            vuCopy((s8 *)arg0->scu_stpos, (s8 *)arg0->scp + 0x20);
            arg0->slv = 1;
        }
        break;
    case 3:
        if (arg0->anim_n == -1) {
            enSCUAnimeSet(arg0, 1);
            enSCUGetWalkSpeed(arg0);
            arg0->slv = 1;
        }
        break;
    }
    if (enSetPath(arg0, arg0->scu_target, (f32 *)((s8 *)arg0->scp + 0x20)) != 0) {
        shSinCosV_Scale(arg0->path_markangle, 1000.0f, sp30);
        vuAdd((s8 *)arg0 + 0xD0, (s8 *)arg0->scp + 0x20, sp30);
    }
    enMoveAngle((f32 *)&arg0->path_angle, enSCUGetRotSpeed());
    arg0->scp->rot_y = arg0->path_angle;
    enSCUAutoRecovery(arg0);
    switch (temp_s0) {
    case 1:
        do {
            arg0->mlv = 2;
            arg0->slv = 0;
        } while (0);
        break;
    case 2:
        do {
            arg0->mlv = 1;
            arg0->slv = 0;
        } while (0);
        break;
    case 3:
        if (arg0->anim_loop != 0) {
            do {
                arg0->mlv = 7;
                arg0->slv = 0;
            } while (0);
        }
        break;
    }
    enSCUSoundLife(arg0);
}
