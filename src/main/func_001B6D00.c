/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_picture.h"
typedef signed char s8; typedef short s16; typedef int s32; typedef float f32;
void shQzero(void *, s32);
f32 func_001B6B60(s32);
f32 func_001B6C30(s32);
void PictureDraw(void *);
s32 PictureLoadImage(void *, s32, s32, s32);
int func_001D10A0(int, int);
f32 shGetDT(void);
extern float D_011376E8;
extern float D_011376F0;

extern s32 D_01137CC0;

void func_001B6D00(s32 arg0) {
    Picture pic;
    f32 temp_f20;
    f32 temp_f21;
    s32 temp_a1;
    s32 temp_a2;

    temp_f20 = func_001B6B60(0);
    temp_f21 = func_001B6C30(0);
    if ((temp_f20 != 0.0f) || (temp_f21 != 0.0f)) {
        D_011376F0 += temp_f20 * (153.6f * shGetDT());
        D_011376E8 += temp_f21 * (192.0f * shGetDT());
    } else {
        if (func_001D10A0(0, 0x01100100) != 0) {
            D_011376F0 += 153.6f * shGetDT();
        }
        if (func_001D10A0(0, 0x02200200) != 0) {
            D_011376F0 -= 153.6f * shGetDT();
        }
        if (func_001D10A0(0, 0x08800800) != 0) {
            D_011376E8 += 192.0f * shGetDT();
        }
        if (func_001D10A0(0, 0x04400400) != 0) {
            D_011376E8 -= 192.0f * shGetDT();
        }
    }
    D_011376F0 = fpMax(-256.0f, fpMin(256.0f, D_011376F0));
    D_011376E8 = fpMax(-192.0f, fpMin(192.0f, D_011376E8));
    PictureLoadImage(&D_01137CC0, 8, -1, -1);
    shQzero(&pic, 0x44);
    pic.tex = (s32)&D_01137CC0;
    pic.x4 = -1;
    pic.x8 = -1;
    pic.flags |= 1;
    pic.x40 = 9;
    pic.a = 0x80;
    pic.x30 = 0;
    pic.x31 = 1;
    pic.x32 = 0;
    pic.x33 = 1;
    pic.x34 = 0x80;
    pic.flags |= 0x20;
    temp_a1 = vuFtoi4(D_011376F0 - 5.0f);
    temp_a2 = vuFtoi4(D_011376E8 - 6.0f);
    pic.pos[0][0] = temp_a1;
    pic.pos[0][1] = temp_a2;
    pic.pos[1][0] = temp_a1 + 0x180;
    pic.pos[1][1] = temp_a2 + 0x200;
    pic.flags |= 2;
    pic.u0 = 0x600;
    pic.v0 = 0x400;
    pic.u1 = 0x8F0;
    pic.v1 = 0x7F0;
    pic.flags |= 4;
    switch (arg0) {
    case 1:
        pic.r = 0x60;
        pic.g = 0x60;
        pic.b = 0x80;
        pic.flags |= 0x10;
        break;
    case 2:
        pic.r = 0x80;
        pic.g = 0x60;
        pic.b = 0x60;
        pic.flags |= 0x10;
        break;
    case 4:
        pic.r = 0x60;
        pic.g = 0x80;
        pic.b = 0x60;
        pic.flags |= 0x10;
        asm { nop }
        break;
    }
    PictureDraw(&pic);
}
