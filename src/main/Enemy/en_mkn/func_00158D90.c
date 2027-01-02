/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"
#include "vector_types.h"

s32 enGetStage(void);
f32 enReduceHP(void *);
void enAddHP(void *, f32);
s32 enCheckDamage(void *);
void enSetHitBack(void *);
void enSetNewSize(f32, float *, f32, f32, f32);
f32 * enGetPlayerPos(void *);
f32 enGetPlayerDistance(void *);
float enGetPlayerAngle(void *);
void enFlagSetMoved(void *);
void enFlagSetNoDamage(void *);
void enFlagResetNoDamage(void *);
void enFlagSetRotFloor(void *);
void enFlagResetRotFloor(void *);
void enSetTimer(void *, s32);
s32 enReduceTimer(void *);
f32 enCheckPlayerHitEyes(void *, void *);
s32 enCheckFloor(void *);
s32 enSoundCall3D(s32, f32, void *);
void enMKNAnimeSet(void *, s32);
s32 enMKNAnimeReset(void *, s32);
f32 shAtanV(void *);
f32 shSinCosV_Scale(f32, f32, void *);
f32 shGetDT(void);

extern FloatVec4 enLocalWork_HitResult_hobj;

typedef struct { s8 p0[0x4]; f32 x4; } S3;
static inline float fpSqrtV(float x_) {
    register float x = x_;
    asm {
        ASM_NOREORDER
        sqrt.s x, x
        ASM_REORDER
    }
    return x;
}
static inline void setSize(f32 a_, f32 d_, float *b_, f32 c_, f32 e_) {
    f32 d = d_;
    f32 e = e_;
    f32 a = a_;
    f32 c = c_;

    enSetNewSize(a, b_, c, d, e);
}
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
static inline void setSize2(f32 a_, f32 d_, float *b_, f32 c_, f32 e_) {
    f32 d = d_;
    f32 a = a_;
    f32 c = c_;
    f32 e = e_;

    enSetNewSize(a, b_, c, d, e);
}
#else
#define setSize2 setSize
#endif
void enMKNCtrlWaitFall(EnLOCAL_DATA *arg0) {
    VuVec sp40;
    VuVec sp50;
    S3 *temp_s0;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    s32 temp_v0;
    s8 temp_a0;

    if (enCheckDamage(arg0) != 0) {
        enReduceHP(arg0);
        enSetHitBack(arg0);
    }
    temp_a0 = arg0->slv;
    switch (temp_a0) {
    case 0:
        if (enGetPlayerDistance(arg0) < 4000.0f) {
            arg0->flag |= 0x8000;
            enMKNAnimeReset(arg0, 0x1C);
            setSize(250.0f, 100.0f, (float *)arg0, 200.0f, 200.0f);
            temp_f20 = *(f32 *)((s8 *)(enGetPlayerPos(arg0)) + 4) - arg0->scp->pos.y;
            temp_f20 = fpSqrtV(0.25f + ((2.0f * (30.0f * (30.0f * temp_f20))) / 9800.0f)) - 1.0f;
            arg0->anim_s = fpToInt(30720.0f / temp_f20);
            arg0->u.mkn.fall = 0.0f;
            arg0->slv += 1;
            return;
        }
        break;
    case 1:
        temp_s0 = (void *)(enGetPlayerPos(arg0));
        shSinCosV_Scale(enGetPlayerAngle(arg0), 1000.0f, sp50);
        vuAdd(sp40, temp_s0, sp50);
        if (!(enCheckPlayerHitEyes(arg0, sp40) < 0.0f)) {
            vuSub(sp40, temp_s0, sp50);
        }
        vuSub(sp50, sp40, (s8 *)arg0->scp + 0x20);
        if (vuLength(sp50) < 2500.0f) {
            vuCopy((s8 *)arg0 + 0x40, sp50);
        } else {
            shSinCosV_Scale(shAtanV(sp50), 2500.0f, (s8 *)arg0 + 0x40);
        }
        temp_f0 = arg0->u.mkn.fall + (9800.0f * shGetDT());
        arg0->u.mkn.fall = temp_f0;
        arg0->vec[1] = temp_f0;
        vuCopy(sp40, (s8 *)arg0->scp + 0x20);
        temp_f1 = temp_s0->x4;
        if (!(sp40[1] <= temp_f1)) {
            sp40[1] = temp_f1;
        }
        if (((temp_s0->x4 - arg0->scp->pos.y) < 50.0f) && (enCheckFloor(sp40) != 0)) {
            temp_f20 = enLocalWork_HitResult_hobj.v[1];
            if (temp_f20 <= arg0->scp->pos.y) {
                temp_v0 = enGetStage();
                switch (temp_v0) {
                case 2:
                    enSoundCall3D(V2001(0x9D3B, 0x9D33), 1.0f, (s8 *)arg0->scp + 0x20);
                    break;
                case 3:
                    enSoundCall3D(V2001(0x9D46, 0x9D3E), 1.0f, (s8 *)arg0->scp + 0x20);
                    break;
                }
                arg0->scp->pos.y = temp_f20;
                arg0->vec[1] = 0.0f;
                enMKNAnimeSet(arg0, 0x1D);
                arg0->flag &= 0xFFFF7FFD;
                arg0->sslv = 1;
                enFlagSetRotFloor(arg0);
                enSetTimer(arg0, 0x1E);
                arg0->slv += 1;
                return;
            }
        } else if (enGetPlayerDistance(arg0) < 550.0f) {
            arg0->scp->pos.x = sp40[0];
            arg0->scp->pos.z = sp40[2];
            return;
        }
        break;
    case 2:
        if ((arg0->anim_n == -1) && (enReduceTimer(arg0) <= 0)) {
            enMKNAnimeSet(arg0, 0x17);
            enFlagResetRotFloor(arg0);
            enFlagSetMoved(arg0);
            setSize2(150.0f, 750.0f, (float *)arg0, 800.0f, 750.0f);
            enAddHP(arg0, 100.0f);
            enFlagSetNoDamage(arg0);
            arg0->slv += 1;
            return;
        }
        break;
    case 3:
        if (arg0->anim_n == -1) {
            enFlagResetNoDamage(arg0);
            arg0->mlv = 6;
            arg0->slv = 0;
        }
        break;
    }
}
