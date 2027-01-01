/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs off
extern f32 D_01F27280[];
extern f32 D_01F27290[];
extern s32 D_01F27294[];
extern f32 D_01F27298[];
extern f32 D_10F1B70[];
extern u32 D_11377D4[];
extern s32 D_1F27290[];
s32 func_11ED60();
int func_175770();
float func_1757A0();
void func_198B10(s32, f32, s32 *, s32);
void func_198FA0(s32, f32, s32 *, s32);
void func_1B7130();
void func_1B71B0();
int func_1B8E10();
float func_206960();

void func_01F263A0(void) {
    s32 sp20[4];
    s32 v;
    u32 f;
    f32 two;

    sp20[0] = 0;
    f = D_11377D4[0];
    if ((f & 1) && ((f >> 1) & 1)) {
        D_01F27280[0] = D_01F27280[0] + func_206960();
        f = D_11377D4[0];
        if ((f >> 2) & 1) {
            D_01F27280[0] += 10.0f;
            D_11377D4[0] = f & ~4;
        }
        if (!(D_01F27280[0] <= 20.0f)) {
            D_11377D4[0] = D_11377D4[0] & ~1;
        }
    }
    v = func_1B8E10();
    if (v == 0x68) {
        func_1B7130(sp20, 0x1D, func_11ED60(0x70D, 0) ? 0 : -1);
    } else if (v == 0x72) {
        D_10F1B70[0] = D_10F1B70[0] - func_206960();
        func_198FA0(0x4682, 1.0f, D_1F27290, 0);
        if (D_10F1B70[0] < 0.0f) {
            if (func_175770() & 3) {
                D_10F1B70[0] = 15.0f + 30.0f * func_1757A0();
            } else {
                
                two = 2.0f; D_10F1B70[0] = two + two * func_1757A0();
            }
            D_01F27290[0] = -146000.0f + 12000.0f * func_1757A0();
            D_01F27294[0] = 0xC3FA0000;
            D_01F27298[0] = 10400.0f + 21600.0f * func_1757A0();
            D_10F1B70[0] = 5.0f + 10.0f * func_1757A0();
            func_198B10(0x4682, 1.0f, D_1F27290, 0);
        }
    }
    func_1B71B0(sp20);
}
