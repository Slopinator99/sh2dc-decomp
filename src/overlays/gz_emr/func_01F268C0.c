/* CFLAGS: -O1,p */
#include "types.h"

void sh2gfw_Get_FilterCommandParams(void);
s32 DramaDemoNumber(void);
s32 func_2C1C60(f32);
void sh2gfw_Set_FilterBlur(s32);
void sh2gfw_Reset_FilterCommand(void);
f32 func_01F26890(f32, f32, f32, f32, f32);
extern f32 D_01F279B0;
extern f32 D_01F279B8;
extern f32 D_01F279C0;

void func_01F268C0(void) {
    f32 x;

    sh2gfw_Get_FilterCommandParams();
    if (DramaDemoNumber() == 0x57) {
        x = *(f32 *)0x01144FB0;
        if (x < 340.0f) {
            sh2gfw_Set_FilterBlur(func_2C1C60(D_01F279B0));
        } else {
            sh2gfw_Set_FilterBlur(func_2C1C60(func_01F26890(0.0f, D_01F279B0, D_01F279B8, D_01F279C0, x)));
        }
    } else if (*(s32 *)0x0064F9B0 == 2) {
        sh2gfw_Reset_FilterCommand();
    }
}
