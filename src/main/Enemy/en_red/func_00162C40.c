/* CFLAGS: -O2,p */
/* enREDCtrlBerserk (src/Enemy/en_red.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
s32 enCheckDamage(void *);
s32 enCheckSpray(void *);
s32 enGetNearCharacter(void *);
f32 enMoveAngle(f32 *, f32);
f32 enInitPath(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
s32 enREDSetDamage(void *);
s32 enREDCanSeeCharacter(void *, void *);
void enREDAnimeSet(void *, s32);
void enREDGetWalkSpeed(void *);
float enREDGetRotSpeed(void);
void enREDSoundLife(void *);
typedef struct { s8 p0[0x20]; s8 x20[0x14]; f32 x34; } S1;
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 p4[0x1C]; S1 *x20; f32 x24; } Arg0;
void enREDCtrlBerserk(Arg0 *arg0) {
    VuVec sp30;
    f32 temp_f1;
    s32 temp_v0;
    s8 *temp_a0;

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
    temp_v0 = enGetNearCharacter(arg0);
    temp_a0 = (signed char *)(temp_v0 + 0x20);
    vuSub(sp30, (s8 *)arg0->x20 + 0x20, temp_a0);
    temp_f1 = vuLength(sp30);
    if (temp_f1 < 250.0f) {
        vuCopy(sp30, temp_a0);
    } else {
        vuScale(sp30, sp30, 250.0f / temp_f1);
        vuAdd(sp30, temp_a0, sp30);
    }
    enSetPath(arg0, sp30, (f32 *)arg0->x20->x20);
    enMoveAngle((f32 *)&arg0->x24, enREDGetRotSpeed());
    arg0->x20->x34 = arg0->x24;
    if (enREDCanSeeCharacter((void *)arg0, (void *)temp_v0) >= 2) {
        arg0->x2 = 4;
        arg0->x3 = 0;
    }
    enREDSoundLife(arg0);
}
