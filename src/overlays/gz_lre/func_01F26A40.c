/* CFLAGS: -O1,p */
#include "types.h"

extern f32 D_1144FB0;
extern volatile s32 D_64F9B0;
extern f32 D_01F27E80, D_01F27E88, D_01F27E90, D_01F27E98;
extern f32 D_01F27EA0, D_01F27EA8, D_01F27EB0, D_01F27EB8;
extern f32 D_01F27EC0, D_01F27EC8, D_01F27ED0, D_01F27ED8;
extern f32 D_01F27EE0;
s32 DramaDemoNumber(void);
f32 func_01F26A10(f32, f32, f32, f32, f32);
s32 func_2C1C60(f32);
void sh2gfw_Set_FilterBlur(s32);
void sh2gfw_Reset_FilterCommand(void);

void func_01F26A40(void) {
    f32 x;

    if (DramaDemoNumber() == 0x44) {
        x = D_1144FB0;
        if (x < 191.0f) {
            sh2gfw_Set_FilterBlur(func_2C1C60(func_01F26A10(D_01F27E98, D_01F27E90, D_01F27E80, D_01F27E88, x)));
        } else if (x < 610.0f && !(x <= 522.0f)) {
            sh2gfw_Set_FilterBlur(func_2C1C60(func_01F26A10(D_01F27EB8, D_01F27EB0, D_01F27EA0, D_01F27EA8, x)));
        } else if (x < 931.0f && !(x <= 705.0f)) {
            sh2gfw_Set_FilterBlur(func_2C1C60(func_01F26A10(D_01F27ED8, D_01F27ED0, D_01F27EC0, D_01F27EC8, x)));
        } else if (D_64F9B0 == 2) {
            sh2gfw_Reset_FilterCommand();
        }
    } else if (DramaDemoNumber() == 0x43) {
        sh2gfw_Set_FilterBlur(func_2C1C60(D_01F27EE0));
    } else if (D_64F9B0 == 2) {
        sh2gfw_Reset_FilterCommand();
    }
}
