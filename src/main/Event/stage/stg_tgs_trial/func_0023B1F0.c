/* CFLAGS: -O2,p --asm-mark */
/* EvProgElevatorButtonCheck (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
#include "asm_mark.h"
typedef struct {
    short x;
    short z;
} BtnPos;
int shPadGetTrigger();
void SeCall(int a, int b, float c);
extern volatile BtnPos D_0037E8F0[];
extern float D_011376F0;
extern float D_011376E8;
extern unsigned int D_011377B0;

int EvProgElevatorButtonCheck(void) {
    int i;
    int ix;
    int iz;
    register float fx;
    register float fz;
    float dx;
    float dz;

    if (shPadGetTrigger(0, 0x10000000000000LL) == 0) {
        return 0;
    }
    i = 0;
    while (i < 5) {
        ix = D_0037E8F0[i].x;
        ITOF_N(ix, fx);
        dx = 1.25f * (D_011376F0 - fx);
        iz = D_0037E8F0[i].z;
        ITOF_N(iz, fz);
        dz = D_011376E8 - fz;
        dx = dx * dx;
        dz = dz * dz;
        if (dx + dz < 400.0f) {
            break;
        }
        i++;
    }
    if (i == 5) {
        return 0;
    }
    SeCall(0x4A49, 0, 1.0f);
    switch (i) {
    case 0:
        if (!((D_011377B0 >> 19) & 1)) {
            D_011377B0 |= 0x800000;
        }
        break;
    case 1:
        if (!((D_011377B0 >> 18) & 1)) {
            D_011377B0 |= 0x400000;
        }
        break;
    case 2:
        D_011377B0 |= 0x200000;
        break;
    case 3:
        if ((D_011377B0 >> 19) & 1) {
            D_011377B0 |= 0x800000;
        }
        if ((D_011377B0 >> 18) & 1) {
            D_011377B0 |= 0x400000;
        }
        break;
    }
    return 1;
}
