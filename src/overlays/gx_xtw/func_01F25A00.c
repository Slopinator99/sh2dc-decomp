/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern volatile s32 D_3FF780;
extern volatile u32 D_1137808;
extern f32 D_10F6C10;
extern u8 D_01F27180;
extern s32 D_01F27100;
extern f32 D_01F27110[3];
void vcReturnPreAutoCamWork(s32);
void vcSetEventCamParamRefView(f32, s32 *, s32, f32 *, s32, s32);
void vcMoveAndSetCamera(s32, s32, s32, s32, s32, s32, s32, s32);

void func_01F25A00(void) {
    f32 *p;
    f32 x;
    f32 *pz;
    f32 *q;
    f32 *qz;

    if ((D_1137808 >> 17) & 1) {
        return;
    }
    if (D_01F27180 != 0) {
        q = (f32 *)D_3FF780;
        qz = &q[10];
        if (*qz < 39500.0f) {
            vcReturnPreAutoCamWork(1);
            D_01F27180 = 0;
        } else {
            D_01F27110[0] = q[8];
            D_01F27110[1] = q[9] - 300.0f;
            D_01F27110[2] = *qz;
            vcSetEventCamParamRefView(0.0f, &D_01F27100, 0, D_01F27110, 0, 1);
            D_10F6C10 = 600.0f;
            vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0);
        }
    } else {
        p = (f32 *)D_3FF780;
        x = p[8];
        if (!(x <= -5000.0f) && x < 4500.0f && !(*(pz = &p[10]) <= 40000.0f)) {
            D_01F27110[0] = x;
            D_01F27110[1] = p[9] - 300.0f;
            D_01F27110[2] = *pz;
            vcSetEventCamParamRefView(0.0f, &D_01F27100, 0, D_01F27110, 0, 1);
            D_10F6C10 = 600.0f;
            vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0);
            D_01F27180 = 1;
        }
    }
}
