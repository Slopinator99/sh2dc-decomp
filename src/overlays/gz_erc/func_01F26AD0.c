/* CFLAGS: -O1,p */

#include "types.h"
#include "version.h"

s32 func_1BDA30();
void func_183A40();
s8 *func_241150();
void func_1A61B0();
void func_2BDE38();
void func_183AE0();
extern s8 D_01F27C00[], D_01F27C10[], D_01F27C20[], D_01F27C30[], D_01F27C40[], D_01F27C50[];
extern s8 D_01F27C60[], D_01F27C70[], D_01F27C80[], D_01F27C90[];
extern s8 D_01F27CA0[], D_01F27CB0[], D_01F27CC0[], D_01F27CD0[];
extern s8 D_2D6C30[], D_2D6C40[], D_2D6C50[], D_2D6C60[];

void func_01F26AD0(void) {
    s8 *o;
    f32 v[4];
    f32 x;

    if (func_1BDA30() == 0x58) {
        x = *(volatile f32 *)0x01144FB0;
#if VERSION_PAL
        if (x <= 2048.0f) {
            func_183A40(D_01F27C00, D_01F27C10);
        }
#else
        if (!(x < 30.0f) && x <= 430.0f) {
            func_183A40(D_01F27C00, D_01F27C10);
        } else if (!(x < 432.0f) && x <= 1084.0f) {
            func_183A40(D_01F27C00, D_01F27C10);
        } else if (!(x < 1133.0f) && x <= 1645.0f) {
            func_183A40(D_01F27C00, D_01F27C10);
        } else if (!(x < 1707.0f) && x <= 2048.0f) {
            func_183A40(D_01F27C00, D_01F27C10);
        }
#endif
    }
    if (!((*(volatile u32 *)0x011377EC >> 30) & 1)) {
        o = func_241150();
        func_1A61B0(v);
        if (v[1] <= -16000.0f) {
            o[7] = 1;
            func_2BDE38(D_2D6C60, D_01F27CA0);
            func_2BDE38(D_2D6C50, D_01F27CB0);
            func_2BDE38(D_2D6C40, D_01F27CC0);
            func_2BDE38(D_2D6C30, D_01F27CD0);
        } else {
            o[7] = 0;
            func_2BDE38(D_2D6C60, D_01F27C60);
            func_2BDE38(D_2D6C50, D_01F27C70);
            func_2BDE38(D_2D6C40, D_01F27C80);
            func_2BDE38(D_2D6C30, D_01F27C90);
            func_183AE0(D_01F27C30, D_01F27C20, 0);
            func_183AE0(D_01F27C30, D_01F27C20, 1);
            func_183AE0(D_01F27C40, D_01F27C50, 2);
        }
    }
}
