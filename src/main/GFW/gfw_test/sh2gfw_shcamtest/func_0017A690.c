/* CFLAGS: -O2,p */
#include "types.h"

extern f32 D_010F6C24, D_010F6C28, D_010F6C2C, D_010F6C30;
extern f32 D_002D6B3C, D_002D6B2C, D_002D6B38, D_002D4940;
extern s32 D_002D6ADC;
extern s8 D_002D6AD0[], D_002D6B00[], D_002D6B40[];
s32 BgIsOut(s32);
void vbCalcViewScreenMatrix(void);
void vcMoveAndSetCamera(s32, s32, s32, s32, s32, s32, s32, s32);
void vwGetViewPosition(void *);
void vwGetViewAngle(void *);
void sceVu0UnitMatrix(void *);
void vwRotMatrixYXZ(void *, void *);
s32 drawAlwaysZero17B600(void);
void sh2gfw_test_shcamera_main(void) {
    if (BgIsOut(0)) {
        D_010F6C24 = 2.0f;
        D_010F6C28 = D_002D6B3C;
        D_010F6C2C = D_002D6B2C;
        D_010F6C30 = D_002D6B38;
    } else {
        D_010F6C24 = 2.0f;
        D_010F6C28 = D_002D6B3C;
        D_010F6C2C = D_002D6B2C;
        D_010F6C30 = D_002D6B38;
    }
    vbCalcViewScreenMatrix();
    vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0);
    vwGetViewPosition(D_002D6AD0);
    D_002D6ADC = 0;
    vwGetViewAngle(D_002D6B00);
    sceVu0UnitMatrix(D_002D6B40);
    vwRotMatrixYXZ(D_002D6B00, D_002D6B40);
    if (drawAlwaysZero17B600()) {
        D_002D6B2C = D_002D4940;
    } else {
        D_002D6B2C = 100.0f;
    }
}
