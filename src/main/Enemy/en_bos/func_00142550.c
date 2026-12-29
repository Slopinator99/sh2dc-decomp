/* CFLAGS: -O2,p */
/* enBOSCtrlApproach (src/Enemy/en_bos.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
#define NULL ((void *)0)
s32 enBOSCheckPlayerLastBullet(void *);
s32 enBOSCanAttackPlayer(void *);
s32 enBOSCheckDamage(void *);
s32 enBOSCheckFloor(void *);
void func_001437C0(void *);
void func_00143BA0(void *, s32);
f32 * func_00145A10(void *);
float enGetPlayerAngle(void *);
f32 enCalcDirection(f32 *, f32 *);
int func_00146750(void *);
f32 enCheckPlayerHitEyes(void *, f32 *);
f32 shAngleRegulate(f32);
void shSinCosV_Scale(f32 *, f32, f32);
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 p4[0x5]; s8 x9; s8 pA[0x16]; s32 x20; f32 x24; s8 p28[0x74]; f32 x9C; s8 pA0[0x30]; s8 *xD0; s8 pD4[0x10]; f32 xE4; } Arg0;
void enBOSCtrlApproach(Arg0 *arg0) {
    VuVec sp20;
    VuVec sp30;
    s32 temp_v0;
    s8 *temp_v0_2;
    s32 temp_v1;

    if ((enBOSCheckPlayerLastBullet(arg0) == 0) && (enBOSCheckDamage(arg0) != 2)) {
        switch (arg0->x3) {
        case 0:
            temp_v1 = arg0->x9;
            if ((temp_v1 != 8) && (temp_v1 != 1)) {
                func_00143BA0(arg0, 1);
            }
            arg0->x3 += 1;
            break;
        }
        shSinCosV_Scale(sp30, enGetPlayerAngle(arg0), 550.0f);
        vuAdd(sp20, (s8 *)(func_00145A10(arg0)), sp30);
        if (!(enCheckPlayerHitEyes(arg0, sp20) < 0.0f)) {
            vuSub(sp20, (s8 *)(func_00145A10(arg0)), sp30);
        }
        arg0->xE4 = 0.05f * shAngleRegulate(enCalcDirection(sp20, (f32 *)(arg0->x20 + 0x20)) - arg0->x24);
        temp_v0 = enBOSCanAttackPlayer(arg0);
        switch (temp_v0) {
        case 1:
            arg0->x2 = 4;
            arg0->x3 = 0;
            break;
        case 2:
            if (enBOSCheckFloor(arg0) != 0) {
                arg0->x2 = 4;
                arg0->x3 = 0;
            } else {
                arg0->x2 = 3;
                arg0->x3 = 0;
            }
            break;
        default:
            if (!(arg0->x9C < 1500.0f) && (func_00146750(arg0) != 0)) {
                if (arg0->xD0 != NULL) {
                    if (*arg0->xD0 != 0) {
                        break;
                    }
                    arg0->xD0 = NULL;
                }
                arg0->x2 = 2;
                arg0->x3 = 0;
                asm { nop }
            }
            break;
        }
        func_001437C0(arg0);
    }
}
