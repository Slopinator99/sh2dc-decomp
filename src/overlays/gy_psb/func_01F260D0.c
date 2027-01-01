/* CFLAGS: -O1,p */
#include "types.h"

extern f32 D_1144FB0;
extern volatile s32 D_64F9B0;
extern f32 D_01F26898, D_01F26900, D_01F268A8, D_01F268A0, D_01F268B0;
s32 DramaDemoNumber(void);
f32 func_01F260A0(f32, f32, f32, f32, f32);
s32 func_2C1C60(f32);
void sh2gfw_Set_FilterBlur(s32);
void sh2gfw_Reset_FilterCommand(void);

void func_01F260D0(void) {
    f32 x;

    if (DramaDemoNumber() == 0x3D) {
        x = D_1144FB0;
        if (!(x <= 192.0f) && x <= 207.0f) {
            sh2gfw_Set_FilterBlur(func_2C1C60(func_01F260A0(D_01F26898, D_01F26900, D_01F268A8, D_01F268A0, x)));
        } else if (!(x <= 207.0f)) {
            sh2gfw_Set_FilterBlur(func_2C1C60(D_01F268B0));
        } else if (D_64F9B0 == 2) {
            sh2gfw_Reset_FilterCommand();
        }
    } else if (D_64F9B0 == 2) {
        sh2gfw_Reset_FilterCommand();
    }
}
