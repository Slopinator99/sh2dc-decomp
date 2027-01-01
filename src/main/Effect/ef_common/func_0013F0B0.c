/* CFLAGS: -O1,p */
#include "types.h"

void InitBrokenGlassTexEnv();
void InitBloodTexEnv();
void InitGunFireTexEnv();
void InitGunSmokeTexEnv();
void InitSmokeTexEnv();
void InitFlameTexEnv();
typedef struct { s16 h[3]; } S8290;
extern S8290 D_004D8290[];

void InitEffectTexEnv(u32 arg0) {
    switch (arg0) {
    case 1:
    case 2:
    case 3:
        InitBloodTexEnv(&D_004D8290[arg0]);
        return;
    case 4:
        InitGunFireTexEnv(&D_004D8290[arg0]);
        return;
    case 5:
        InitGunSmokeTexEnv(&D_004D8290[arg0]);
        return;
    case 6:
        InitBrokenGlassTexEnv(&D_004D8290[arg0]);
        return;
    case 7:
        InitFlameTexEnv(&D_004D8290[arg0]);
        return;
    case 8:
        InitSmokeTexEnv(&D_004D8290[arg0]);
        
    default:
        return;
    }
}
