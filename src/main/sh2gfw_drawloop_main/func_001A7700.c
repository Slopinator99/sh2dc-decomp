/* Draw_Character_And_Shadow (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
#include "types.h"

s32 func_00130B70();
s32 func_00130D10();
s32 func_00130FE0();
s32 func_0013EA70();
s32 func_0013EAB0();
s32 func_0017C640();
s32 func_0017D3F0();
s32 func_0017DFD0();
s32 func_001849B0();
s32 func_001A7020();
s32 func_001A7BA0();
s32 func_0024BE10();
s32 func_0024BE80();
s32 func_0025CC30();
s32 func_0025CC80();
s32 func_0025CCA0();
s32 func_0025CCC0();
extern s32 D_00E82A20;

void func_001A7700(void) {
    *(volatile s32 *)0x10000000;
    func_001A7020();
    if (func_001A7BA0() != 0) {
        func_00130B70();
        func_00130D10(&D_00E82A20, 1);
        func_0017C640();
        func_0025CC30();
        func_0025CC80();
        func_0024BE10();
        func_0013EA70();
        func_0025CCA0();
        func_0024BE80();
        func_0013EAB0();
        func_0025CCC0();
        func_0017DFD0();
        func_0017D3F0();
        return;
    }
    func_00130B70();
    func_00130FE0();
    if (func_001849B0() != 0) {
        func_0017D3F0();
    }
    func_00130D10(&D_00E82A20, 0);
    func_0017C640();
    func_0025CC30();
    func_0025CC80();
    func_0024BE10();
    func_0013EA70();
    func_0025CCA0();
    func_0024BE80();
    func_0013EAB0();
    func_0025CCC0();
    func_0017DFD0();
}
