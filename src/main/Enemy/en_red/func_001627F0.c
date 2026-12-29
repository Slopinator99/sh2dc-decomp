/* CFLAGS: -O2,p */
/* enREDCtrlWander (src/Enemy/en_red.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
s32 enCheckDamage(void *);
s32 enCheckSpray(void *);
void enMoveAngle(f32 *, f32);
void enInitPath(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
s32 enREDSetDamage(void *);
s32 enREDCanSeePlayer(void *);
void enREDAnimeSet(void *, s32);
void enREDGetWalkSpeed(void *);
float enREDGetRotSpeed(void);
void enREDSoundLife(void *);
void shSinCosV_Scale(f32 *, f32, f32);
typedef struct { s8 p0[0x20]; s8 x20[0x14]; f32 x34; } S1;
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 p4[0x1C]; S1 *x20; f32 x24; } Arg0;
void enREDCtrlWander(Arg0 *arg0) {
    VuVec sp20;
    s32 temp_v0;

    if (enCheckDamage(arg0) != 0) {
        if (enREDSetDamage(arg0) != 0) {
            arg0->x2 = 7;
            arg0->x3 = 0;
            return;
        }
        if (enCheckSpray(arg0) != 0) {
            arg0->x2 = 6;
            arg0->x3 = 0;
            return;
        }
    }
    if (arg0->x3 == 0) {
        enREDAnimeSet(arg0, 1);
        enInitPath(arg0->x20->x34, (f32 *)&arg0->x24);
        arg0->x3 += 1;
    }
    enREDGetWalkSpeed(arg0);
    shSinCosV_Scale(sp20, arg0->x20->x34, 1500.0f);
    vuAdd(sp20, (s8 *)arg0->x20 + 0x20, sp20);
    enSetPath(arg0, sp20, (f32 *)arg0->x20->x20);
    enMoveAngle((f32 *)&arg0->x24, enREDGetRotSpeed());
    arg0->x20->x34 = arg0->x24;
    temp_v0 = enREDCanSeePlayer(arg0);
    if (temp_v0 >= 2) {
        arg0->x2 = 4;
        arg0->x3 = 0;
    } else if (temp_v0 == 1) {
        arg0->x2 = 1;
        arg0->x3 = 0;
        asm { nop }
    }
    enREDSoundLife(arg0);
}
