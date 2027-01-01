/* CFLAGS: -O1,p */
#include "types.h"

extern f32 D_1144FB0;
extern volatile s32 D_64F9B0;
extern f32 D_01F2B330;
extern f32 D_01F2B338;
extern f32 D_01F2B340;
extern f32 D_01F2B348;
s32 DramaDemoNumber(void);
f32 func_01F293E0(f32, f32, f32, f32, f32);
s32 func_2C1C60(f32);
void sh2gfw_Set_FilterBlur(s32);
void sh2gfw_Reset_FilterCommand(void);

void func_01F29410(void) {
    f32 x, c;

    if (DramaDemoNumber() == 0xA) {
        c = 1.0f;
        x = D_1144FB0;
        if (c < x && !(164.0f < x)) {
            sh2gfw_Set_FilterBlur(func_2C1C60(func_01F293E0(D_01F2B338, D_01F2B330, D_01F2B340, D_01F2B348, x)));
        } else if (D_64F9B0 == 2) {
            sh2gfw_Reset_FilterCommand();
        }
    } else if (D_64F9B0 == 2) {
        sh2gfw_Reset_FilterCommand();
    }
}
