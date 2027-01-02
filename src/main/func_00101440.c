/* CFLAGS: -O2,p */
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
f32 func_00101410(void *, void *);
f32 func_002A4278(f32);

typedef struct { f32 x0; f32 x4; f32 x8; s32 xC; f32 x10; f32 x14; f32 x18; s32 x1C; f32 x20; f32 x24; f32 x28; s32 x2C; s32 x30; s32 x34; s32 x38; s32 x3C; } Arg1;
void func_00101440(s8 *arg0, Arg1 *arg1) {
    VuVec sp30;
    VuVec sp40;
    VuVec sp50;
    VuVec sp60;
    VuVec sp70;
    f32 temp_f20;
    register void *d;
    register void *a;
    register void *b;
    f32 temp_f20_2;
    f32 temp_f20_3;

    func_00101410(sp50, arg0);
    arg1->x0 = sp50[0];
    arg1->x4 = sp50[1];
    arg1->x8 = sp50[2];
    temp_f20 = func_002A4278(sp50[1]);
    if (!(temp_f20 <= func_002A4278(sp50[0]))) {
        temp_f20_2 = func_002A4278(sp50[0]);
        if (!(temp_f20_2 <= func_002A4278(sp50[2]))) {
            sp30[0] = sp50[1];
            sp30[1] = -sp50[0];
            if (sp50[2]) {
                sp30[2] = -((sp50[0] * sp30[0]) + (sp50[1] * sp30[1])) / sp50[2];
            } else {
                sp30[2] = 0.0f;
            }
        } else {
            if (sp50[1]) {
                sp30[2] = sp50[1];
                sp30[1] = -sp50[2];
            } else {
                sp30[2] = -sp50[1];
                sp30[1] = sp50[2];
            }
            if (sp50[0]) {
                sp30[0] = -((sp50[2] * sp30[2]) + (sp50[1] * sp30[1])) / sp50[0];
            } else {
                sp30[0] = 0.0f;
            }
        }
    } else {
        temp_f20_3 = func_002A4278(sp50[1]);
        if (!(temp_f20_3 <= func_002A4278(sp50[2]))) {
            sp30[0] = sp50[1];
            sp30[1] = -sp50[0];
            if (sp50[2]) {
                sp30[2] = -((sp50[0] * sp30[0]) + (sp50[1] * sp30[1])) / sp50[2];
            } else {
                sp30[2] = 0.0f;
            }
        } else {
            if (sp50[2]) {
                sp30[0] = sp50[2];
                sp30[2] = -sp50[0];
            } else {
                sp30[0] = -sp50[2];
                sp30[2] = sp50[0];
            }
            if (sp50[1]) {
                sp30[1] = -((sp50[0] * sp30[0]) + (sp50[2] * sp30[2])) / sp50[1];
            } else {
                sp30[1] = 0.0f;
            }
        }
    }
    func_00101410(sp60, sp30);
    arg1->x10 = sp60[0];
    arg1->x14 = sp60[1];
    arg1->x18 = sp60[2];
    /* sp40 = sp50 x sp60 */
    d = sp40;
    a = sp50;
    b = sp60;
    asm {
        ASM_NOREORDER
        lqc2 vf5, 0(a)
        lqc2 vf6, 0(b)
        vsub.w vf4, vf0, vf0
        vopmula.xyz ACC, vf5, vf6
        vopmsub.xyz vf4, vf6, vf5
        sqc2 vf4, 0(d)
        ASM_REORDER
    }
    a = sp70;
    func_00101410(a, d);
    arg1->x20 = sp70[0];
    arg1->x24 = sp70[1];
    arg1->x28 = sp70[2];
    arg1->x30 = 0;
    arg1->x34 = 0;
    arg1->x38 = 0;
    b = (void *)0x3F800000; /* 1.0f; the original keeps it in the register of b */
    arg1->x3C = (s32)b;
    arg1->xC = 0;
    arg1->x1C = 0;
    arg1->x2C = 0;
}
