/* CFLAGS: -O1,p */
#include "types.h"

void vcReturnPreAutoCamWork();
void vcSetEventCamParamRefView(f32, s32 *, s32, s32 *, s32, s32);
void vcMoveAndSetCamera();
extern s32 D_01F2C630;
extern s32 D_01F2C640;

void func_01F28330(void) {
    f32 *p;
    f32 dx;
    f32 dz;
    f32 r;

    if (*(u8 *)0x01F2C848) {
        p = *(f32 * volatile *)0x003FF780;
        dx = p[8] - -3500.0f;
        dx = dx * dx;
        dz = p[10] - 10126.0f;
        dz = dz * dz;
        r = 800.0f;
        r = r * r;
        if (!(dx + dz <= r)) {
            vcReturnPreAutoCamWork(1);
            *(u8 *)0x01F2C848 = 0;
        }
    } else {
        p = *(f32 * volatile *)0x003FF780;
        dx = p[8] - -3500.0f;
        dx = dx * dx;
        dz = p[10] - 10126.0f;
        dz = dz * dz;
        r = 600.0f;
        r = r * r;
        if (dx + dz < r) {
            vcSetEventCamParamRefView(0.0f, &D_01F2C630, 0, &D_01F2C640, 0, 1);
            *(volatile f32 *)0x010F6C10 = 448.0f;
            vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0);
            *(u8 *)0x01F2C848 = 1;
        }
    }
}
