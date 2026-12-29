/* CFLAGS: -O2,p */
/* enONICtrlBerserk (src/Enemy/en_oni.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
s32 enCheckDamage(void *);
s32 enCheckSpray(void *);
s32 enGetNearCharacter(void *);
f32 enMoveAngle(f32 *, f32);
f32 enInitPath(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
int func_00213170(void *);
s32 enONICanSeeCharacter(void *, void *);
s32 func_00213A60(void *, s32);
void enONIGetWalkSpeed(void *);
float enONIGetRotSpeed(void);
typedef struct { s8 p0[0x20]; s8 x20[0x14]; f32 x34; } S1;
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 p4[0x1C]; S1 *x20; f32 x24; } Arg0;
void enONICtrlBerserk(Arg0 *arg0) {
    VuVec sp30;
    f32 temp_f1;
    s8 *temp_a0;
    s8 *temp_v0;

    if (enCheckDamage(arg0) != 0) {
        if (func_00213170(arg0) == 0) {
            if (enCheckSpray(arg0) != 0) {
                arg0->x2 = 9;
                arg0->x3 = 0;
                return;
            }
            goto block_4;
        }
    } else {
block_4:
        if (arg0->x3 == 0) {
            func_00213A60(arg0, 1);
            enInitPath(arg0->x20->x34, (f32 *)&arg0->x24);
            arg0->x3 += 1;
        }
        enONIGetWalkSpeed(arg0);
        temp_v0 = (signed char *)(enGetNearCharacter(arg0));
        if (enONICanSeeCharacter(arg0, temp_v0) == 2) {
            arg0->x2 = 6;
            arg0->x3 = 0;
        }
        temp_a0 = temp_v0 + 0x20;
        vuSub(sp30, (s8 *)arg0->x20 + 0x20, temp_a0);
        temp_f1 = vuLength(sp30);
        if (temp_f1 < 250.0f) {
            vuCopy(sp30, temp_a0);
        } else {
            vuScale(sp30, sp30, 250.0f / temp_f1);
            vuAdd(sp30, temp_a0, sp30);
        }
        enSetPath(arg0, sp30, (f32 *)arg0->x20->x20);
        enMoveAngle((f32 *)&arg0->x24, enONIGetRotSpeed());
        arg0->x20->x34 = arg0->x24;
    }
}
