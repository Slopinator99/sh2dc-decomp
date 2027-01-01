/* CFLAGS: -O1,p */
#include "types.h"

extern f32 D_1144FB0;
extern volatile s32 D_64F9B0;
extern f32 D_01F28708, D_01F287A0, D_01F28718, D_01F28710, D_01F28720;
s32 DramaDemoNumber(void);
f32 func_01F278C0(f32, f32, f32, f32, f32);
s32 func_2C1C60(f32);
void sh2gfw_Set_FilterBlur(s32);
void sh2gfw_Reset_FilterCommand(void);

void func_01F278F0(void) {
    f32 x;

    if (DramaDemoNumber() == 0x37) {
        x = D_1144FB0;
        if (!(x <= 195.0f) && x <= 210.0f) {
            sh2gfw_Set_FilterBlur(func_2C1C60(func_01F278C0(D_01F28708, D_01F287A0, D_01F28718, D_01F28710, x)));
        } else if (!(x <= 210.0f)) {
            sh2gfw_Set_FilterBlur(func_2C1C60(D_01F28720));
        } else if (D_64F9B0 == 2) {
            sh2gfw_Reset_FilterCommand();
        }
    } else if (D_64F9B0 == 2) {
        sh2gfw_Reset_FilterCommand();
    }
}
