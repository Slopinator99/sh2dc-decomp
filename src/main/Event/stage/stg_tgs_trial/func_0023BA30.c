/* CFLAGS: -O2,p */
/* EvAllTimeFunc (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
#include "sub_character.h"
int RoomNameJms(void);            /* RoomNameJms */
void flyMove(void);           /* flyMove */
void flyGetPos(float *pos);     /* flyGetPos */
void Se3dControl(int id, float vol, float *pos); /* Se3dControl */
int Se3dPlayCheck(int id);          /* Se3dPlayCheck */
void SeCallPos(int id, float vol, float *pos, int status); /* SeCallPos */
float shSinF(float a);       /* shSinF */
float shCosF(float a);       /* shCosF */
float shRandF(void);          /* shRandF */
float shGetDT(void);          /* shGetDT */
extern unsigned int D_011377B0;
extern SubCharacter *D_003FF780;
extern float D_011F5308;
extern float D_011F5300;
extern float D_011F52F8;
extern int D_011F5310;
extern float D_010F6E40[4];

void EvAllTimeFunc(void) {
    float v[4];
    float a;
    float k;

    switch (RoomNameJms()) {
    case 0x3A:
        flyMove();
        flyGetPos(v);
        Se3dControl(0, 0.1f, v);
        break;
    case 0x44:
    case 0x45:
        break;
    case 0x3C:
        if (!((D_011377B0 >> 4) & 1)) {
            SubCharacter *p = D_003FF780;
            float *pos = &p->pos.x;
            if (p->pos.x < -55600.0f && p->spd < 1.8f) {
                D_011377B0 |= 0x10;
                v[0] = pos[0] - 2000.0f;
                v[1] = 0.0f;
                v[2] = p->pos.z;
                SeCallPos(0, 1.0f, v, 2);
            }
        }
        break;
    case 0x33:
    case 0x2D:
        if (Se3dPlayCheck(0) == 0) {
            break;
        }
    case 0x2C:
        {
            int ki = 0x40490FDB;
            asm { mtc1 ki, k }
        }
        a = shSinF(D_011F5308 / 1.65f) / k;
        a = 2.25f * (0.2f + a * (shSinF(D_011F5308 / 2.32f) / k));
        D_011F5300 += a * shGetDT();
        v[0] = D_010F6E40[0] + 2000.0f * shSinF(D_011F5300);
        v[1] = D_010F6E40[1];
        v[2] = D_010F6E40[2] + 2000.0f * -shCosF(D_011F5300);
        Se3dControl(0, 1.0f, v);
        D_011F5308 += shGetDT();
        break;
    case 0x42:
        if (D_011F5310 != 0) {
            D_011F52F8 -= shGetDT();
            if (D_011F52F8 < 0.0f) {
                v[0] = 99000.0f + 2000.0f * shRandF();
                v[1] = -1.5f;
                v[2] = 17500.0f + 2500.0f * shRandF();
                SeCallPos(0, 1.0f, v, 2);
                D_011F52F8 = 1.0f + 3.0f * shRandF();
                D_011F5310--;
            }
        }
        break;
    }
}
