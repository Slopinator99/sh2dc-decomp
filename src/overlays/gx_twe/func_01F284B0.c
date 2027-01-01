/* CFLAGS: -O1,p */
#include "types.h"

extern volatile s32 D_3FF780;
extern volatile u32 D_11377CC;
extern f32 D_10F6C10;
extern u8 D_01F2C848;
extern s32 D_01F2C650;
extern s32 D_01F2C660;
extern s32 D_01F2C670;
extern s32 D_01F2C680;
void vcReturnPreAutoCamWork(s32);
void vcSetEventCamParamRefView(f32, s32 *, s32, s32 *, s32, s32);
void vcMoveAndSetCamera(s32, s32, s32, s32, s32, s32, s32, s32);

void func_01F284B0(void) {
    f32 *p;
    f32 z, dx, dz, r, x;

    if (!((D_11377CC >> 27) & 1)) {
        if (D_01F2C848 != 0) {
            vcReturnPreAutoCamWork(1);
        }
        D_01F2C848 = 0;
        return;
    }
    if (D_01F2C848 != 0) {
        p = (f32 *)D_3FF780;
        dx = p[8] - -6500.0f;
        dx = dx * dx;
        z = p[10];
        dz = z - -24625.0f;
        dz = dz * dz;
        r = 3500.0f;
        r = r * r;
        if (!(dx + dz <= r) || !(z < -22340.0f) || z <= -26500.0f) {
            vcReturnPreAutoCamWork(1);
            D_01F2C848 = 0;
        }
    }
    p = (f32 *)D_3FF780;
    x = p[8];
    if (x < -6500.0f && !(x <= -8000.0f) && (z = p[10]) < -23975.0f && !(z <= -25327.0f)) {
        vcSetEventCamParamRefView(0.0f, &D_01F2C650, 0, &D_01F2C660, 0, 1);
        D_10F6C10 = 653.0f;
        vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0);
        D_01F2C848 = 1;
        return;
    }
    p = (f32 *)D_3FF780;
    dx = p[8] - -6500.0f;
    dx = dx * dx;
    z = p[10];
    dz = z - -24625.0f;
    dz = dz * dz;
    r = 3500.0f;
    r = r * r;
    if (dx + dz <= r && z < -22340.0f && !(z <= -26500.0f)) {
        vcSetEventCamParamRefView(0.0f, &D_01F2C670, 0, &D_01F2C680, 0, 1);
        D_10F6C10 = 448.0f;
        vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0);
        D_01F2C848 = 1;
    }
}
