/* CFLAGS: -O1,p */
#include "types.h"

s32 DramaDemoNumber(void);
void sh2gfw_Set_DemoRefrectionHighLight();
extern f32 D_01F26B00;
extern f32 D_01F26B08;
extern s32 D_01F26B10;
extern s32 D_01F26B20;

void func_01F25FC0(void) {
    switch (DramaDemoNumber()) {
    case 0x48:
        *(volatile f32 *)0x002D6B2C = D_01F26B00;
        break;
    case 0x4A:
        *(volatile f32 *)0x002D6B2C = 100.0f;
        *(volatile f32 *)0x002D6B38 = D_01F26B08;
        break;
    case 0x4B:
        sh2gfw_Set_DemoRefrectionHighLight(&D_01F26B10, &D_01F26B20);
        break;
    case 0:
    default:
        *(volatile f32 *)0x002D6B2C = 100.0f;
        break;
    }
}
