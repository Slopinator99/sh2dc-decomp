/* sh2gfw_set_ViewScreenM (src/GFW/gfw_test/sh2gfw_shcamtest.c, beta debug symbols, exact) */
#include "types.h"

s32 vbCalcViewScreenMatrix();
extern f32 D_002D6B28;
extern f32 D_002D6B2C;
extern f32 D_002D6B30;
extern f32 D_002D6B34;
extern f32 D_002D6B38;
extern f32 D_002D6B3C;
extern f32 D_010F6C10;
extern f32 D_010F6C14;
extern f32 D_010F6C18;
extern s32 D_010F6C1C;
extern s32 D_010F6C20;
extern s32 D_010F6C24;
extern f32 D_010F6C28;
extern f32 D_010F6C2C;
extern f32 D_010F6C30;

void sh2gfw_set_ViewScreenM(void) {
    D_010F6C14 = 512.0f * D_002D6B30;
    D_010F6C18 = 448.0f * D_002D6B34;
    D_010F6C1C = 0x45000000;
    D_010F6C20 = 0x45000000;
    D_010F6C24 = 0x40000000;
    D_010F6C28 = D_002D6B3C;
    D_010F6C2C = D_002D6B2C;
    D_010F6C30 = D_002D6B38;
    D_010F6C10 = D_002D6B28;
    vbCalcViewScreenMatrix();
}
