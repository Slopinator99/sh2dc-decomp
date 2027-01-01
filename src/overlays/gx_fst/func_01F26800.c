/* CFLAGS: -O1,p */
#include "types.h"
#include "sub_character.h"

#pragma opt_common_subs on
extern SubCharacter *D_3FF780;
#define PL D_3FF780
typedef struct { s32 a; f32 b, c, d, e; } S20;
typedef struct { f32 x, y, z; s32 w; } __attribute__((aligned(16))) V4;
extern S20 D_1F28160 __attribute__((aligned(16)));
extern volatile u32 D_11377B0;
extern volatile s32 D_1101BA4, D_11377F0;
extern f32 D_01F28118, D_01F28120, D_01F28128, D_01F28138, D_01F28140, D_01F28150, D_01F28158;
extern V4 D_01F27FB0;
extern s32 D_01F27880, D_01F27970;
void clAddDynamicWall(s32 *);
void EvDispControlModelEntry(S20 *, s32, s32);
void EvDispControlModelExec(S20 *);
f32 shGetDT(void);
f32 shRandF(void);
f32 shSinF(f32);
f32 shCosF(f32);
f32 shAngleRegulate(f32);
void Se2dManageDataVolumeChange(s32, f32);
s32 Se3dPlayCheck(s32);
void SeCallPos(s32, V4 *, s32, f32);
void Se3dControl(s32, V4 *, f32);
void SeStop(s32);

void func_01F26800(void) {
    S20 s __attribute__((aligned(16)));
    V4 t;
    SubCharacter *p;

    s = D_1F28160;
    s.a = 0;
    if ((D_11377B0 >> 12) & 1) {
        clAddDynamicWall(&D_01F27880);
        clAddDynamicWall(&D_01F27970);
        EvDispControlModelEntry(&s, 0x14, 0);
    } else {
        EvDispControlModelEntry(&s, 0x14, -1);
    }
    if ((D_1101BA4 >> 6) & 1) {
        EvDispControlModelEntry(&s, 0xA, 0);
    } else {
        EvDispControlModelEntry(&s, 0xA, -1);
    }
    EvDispControlModelExec(&s);
    if (!(D_11377F0 & 1)) {
        f32 a = 3.1415927f * (2.0f * shGetDT());
        f32 v;
        D_01F28128 = D_01F28128 + (0.5f + 1.5f * D_01F28118) * a / 4.0f;
        if (!(D_01F28128 <= 6.2831855f)) {
            D_01F28128 = D_01F28128 - 6.2831855f;
            D_01F28118 = shRandF();
            D_01F28120 = shRandF();
        }
        v = 0.8f + 0.2f * D_01F28120 * shSinF(D_01F28128);
        p = PL;
        if (!(p->pos.x <= -20000.0f) && !(p->pos.z <= -20000.0f)) {
            f32 x = p->pos.x, z = p->pos.z, m;
            asm { min.s m, x, z }
            v *= 1.0f - (20000.0f + m) / 20000.0f;
            if (v <= 0.0f) {
                v = 0.001f;
            }
        }
        Se2dManageDataVolumeChange(0x2742, v);
    }
    *(__int128 *)&t = 0;
    shRandF();
    t.x = PL->pos.x;
    t.z = PL->pos.z;
    D_01F28138 = D_01F28138 - shGetDT();
    if (D_01F28138 < 0.0f) {
        D_01F28138 = 3.0f + 25.0f * shRandF();
        if (Se3dPlayCheck(0x9C87) == 0) {
            p = PL;
            if (!(p->pos.x <= 0.0f) && p->pos.z < -30000.0f && !(p->pos.z <= -90000.0f)) {
                t.x = 2000.0f + p->pos.x;
                t.y = p->pos.y;
                t.z = PL->pos.z + 2000.0f * shRandF() - 1000.0f;
                t.w = 0;
                SeCallPos(0x9C88, &t, 2, 1.0f);
            }
        }
    }
    D_01F28140 = D_01F28140 - shGetDT();
    if (D_01F28140 < 0.0f) {
        D_01F28140 = 5.0f + 15.0f * shRandF();
        p = PL;
        if (p->pos.x < -20000.0f && p->rot.y < -0.7853982f && !(p->rot.y <= -2.3561945f)) {
            D_01F28158 = shAngleRegulate(3.1415927f + PL->rot.y + 0.392698795f * shRandF() - 0.196349382f);
            t.x = PL->pos.x + 1500.0f * shCosF(D_01F28158);
            t.y = PL->pos.y;
            t.z = PL->pos.z + 1500.0f * shSinF(D_01F28158);
            t.w = 0;
            SeCallPos(0x9C86, &t, 2, 1.0f);
        }
    }
    if (Se3dPlayCheck(0x9C86) != 0) {
        t.x = PL->pos.x + 1500.0f * shCosF(D_01F28158);
        t.y = PL->pos.y;
        t.z = PL->pos.z + 1500.0f * shSinF(D_01F28158);
        Se3dControl(0x9C86, &t, 1.0f);
        p = PL;
        if (p->spd < 1.2f || !(p->rot.y <= -0.7853982f) || p->rot.y < -2.3561945f) {
            SeStop(0x9C86);
        }
    }
    if (Se3dPlayCheck(0x9C88) == 0 && !(D_01F28150 <= 0.0f)) {
        if (!(PL->pos.x <= 0.0f) && PL->pos.z < -25000.0f) {
            D_01F28150 = D_01F28150 - shGetDT();
            if (D_01F28150 < 0.0f) {
                D_01F27FB0.x = PL->pos.x - 1000.0f;
                D_01F27FB0.y = PL->pos.y;
                D_01F27FB0.z = PL->pos.z - 2000.0f;
                SeCallPos(0x9C87, &D_01F27FB0, 2, 1.0f);
            }
        }
    }
    if (Se3dPlayCheck(0x9C87) != 0) {
        D_01F27FB0.x = D_01F27FB0.x + 1500.0f * shGetDT();
        Se3dControl(0x9C87, &D_01F27FB0, 1.0f);
    }
}
