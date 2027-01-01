/* CFLAGS: -O1,p */
#include "types.h"

extern f32 D_1144FB0;
extern volatile s32 D_64F9B0;
extern volatile s32 D_64F9BC;
s32 DramaDemoNumber(void);
u8 *sh2gfw_Get_FilterCommandParams(void);
void sh2gfw_Reset_FilterCommand(void);
f32 func_01F260E0(f32, f32, f32, f32, f32);
u8 func_2C1CF0(f32);
s32 func_01F25E90(s32);

void func_01F26110(void) {
    u8 *o;
    f32 r;
    f32 k;
    f32 c;
    s32 e;

    if (DramaDemoNumber() == 1) {
        o = sh2gfw_Get_FilterCommandParams();
        if (D_64F9B0 >= 14) {
            return;
        }
        sh2gfw_Reset_FilterCommand();
        D_64F9B0 = 8;
        D_64F9BC = 0;
        k = 1.0f;
        r = func_01F260E0(96.0f, k, 615.0f, k, D_1144FB0);
        c = 96.0f;
        if (!(r <= c)) {
            r = c;
        }
        o[0x26] = 3;
        o[0x27] = func_2C1CF0(r);
        o[0x28] = 8;
        o[0x29] = 0;
        o[0x2A] = 3;
        o[0x2B] = func_2C1CF0((97.0f - r) / 2.0f);
        e = 8;
        o[0x2C] = e;
        o[0x2D] = 0;
        o[0x24] = e;
        *(s32 *)(o + 0x20) = func_01F25E90(o[0x24]);
    } else if (D_64F9B0 < 14) {
        sh2gfw_Reset_FilterCommand();
    }
}
