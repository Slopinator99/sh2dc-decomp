/* CFLAGS: -O2,p */
/* EvRoomInit (src/Event/stage/stg_tgs_trial.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef int s32; typedef float f32;
f32 shRandF(void);
void SeCallPos(s32, f32 *, s32, f32);
int Se3dPlayCheck(int);
void SeStop(s32);
int RoomNameJms(void);
extern float D_011F52F8;
extern float D_011F5300;
extern float D_011F5308;
s32 flyInit(void *);
extern f32 D_0037E510[];
void func_0023B900(void) {
    VuVec sp20;
    s32 temp_v0;

    temp_v0 = RoomNameJms();
    if (temp_v0 == 0x3A) {
        flyInit(D_0037E510);
        SeCallPos(0, D_0037E510, 2, 0.1f);
    } else {
        SeStop(0);
    }
    if (temp_v0 == 0x2C) {
        D_011F5308 = 0.0f;
        D_011F5300 = 0.0f;
        if (Se3dPlayCheck(0) == 0) {
            vuUnitW(sp20);
            SeCallPos(0, sp20, 2, 1.0f);
        }
    } else if (temp_v0 != 0x2D) {
        SeStop(0);
    }
    if (temp_v0 == 0x42) {
        D_011F52F8 = 3.0f + (2.0f * shRandF());
    }
}
