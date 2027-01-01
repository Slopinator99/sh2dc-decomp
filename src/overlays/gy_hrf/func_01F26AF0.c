/* CFLAGS: -O1,p */
#include "types.h"

extern f32 D_1144FB0;
extern volatile s32 D_64F9B0;
extern f32 D_01F274D0;
extern f32 D_01F274D8;
extern f32 D_01F274E0;
extern f32 D_01F274E8;
s32 DramaDemoNumber(void);
f32 func_01F26AC0(f32, f32, f32, f32, f32);
s32 func_2C1C60(f32);
void sh2gfw_Set_FilterBlur(s32);
void sh2gfw_Reset_FilterCommand(void);

void func_01F26AF0(void) {
    f32 x;

    if (DramaDemoNumber() == 0x23) {
        x = D_1144FB0;
        if (!(x < 81.0f) && x < 244.0f) {
            sh2gfw_Set_FilterBlur(func_2C1C60(func_01F26AC0(D_01F274D0, D_01F274D8, D_01F274E8, D_01F274E0, x)));
        } else if (D_64F9B0 == 2) {
            sh2gfw_Reset_FilterCommand();
        }
    } else if (D_64F9B0 == 2) {
        sh2gfw_Reset_FilterCommand();
    }
}
