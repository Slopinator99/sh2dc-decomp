/* CFLAGS: -O2,p */
/* enBOSCtrlDistance (src/Enemy/en_bos.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
s32 enBOSCheckPlayerLastBullet(void *);
s32 enBOSCanAttackPlayer(void *);
s32 enBOSCheckDamage(void *);
void func_001437C0(void *);
void func_00143BA0(void *, int);
f32 * func_00145A10(void *);
f32 enGetPlayerDirection(void *);
f32 enCalcDirection(f32 *, f32 *);
void enSetTimer(void *, s32);
s32 enReduceTimer(void *);
f32 shAngleRegulate(f32);
void shSinCosV_Scale(f32 *, f32, f32);
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 p4[0x5]; s8 x9; s8 pA[0x16]; s32 x20; f32 x24; s8 p28[0xBC]; f32 xE4; } Arg0;
void enBOSCtrlDistance(Arg0 *arg0) {
    VuVec sp20;
    VuVec sp30;
    s32 temp_v0;
    s32 temp_v1;

    if (enBOSCheckPlayerLastBullet(arg0) == 0) {
        temp_v0 = enBOSCheckDamage(arg0);
        switch (temp_v0) {
        case 1:
            arg0->x2 = 0;
            arg0->x3 = 0;
#ifndef VERSION_2001
            return;
#else
            asm { nop }
#endif
        case 2:
            return;
        default:
            switch (arg0->x3) {
            case 0:
                temp_v1 = arg0->x9;
                if ((temp_v1 != 8) && (temp_v1 != 1)) {
                    func_00143BA0(arg0, 1);
                }
                enSetTimer(arg0, 0x78);
                arg0->x3 += 1;
                break;
            }
            shSinCosV_Scale(sp30, enGetPlayerDirection(arg0), 1500.0f);
            vuSub(sp20, (s8 *)(func_00145A10(arg0)), sp30);
            arg0->xE4 = 0.05f * shAngleRegulate(enCalcDirection(sp20, (f32 *)(arg0->x20 + 0x20)) - arg0->x24);
            if ((enReduceTimer(arg0) <= 0) || (enBOSCanAttackPlayer(arg0) != 0)) {
                arg0->x2 = 0;
                arg0->x3 = 0;
#ifndef VERSION_2001
                asm { nop }
#endif
            }
            func_001437C0(arg0);
            break;
        }
    }
}
