/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
extern s32 D_0117FB48, D_0117FD00, D_0117FD04, D_0117FD08, D_0117FD10, D_0117FD18[], D_0117FD1C[], D_0117FD84, D_0117FD88, D_0117FCE8, D_0117FCE0; extern f32 D_0117FD0C, D_0117FD14;
extern s16 D_003669C8[], D_003669CA; extern u8 D_01236254, D_01236255; extern s32 D_00366D20[4], D_003669D0[4];
void func_001CD840(s16, s16, s16); void func_001CEE40(s32); void func_001CEB10(s32); void func_001CE7E0(s16 *, s16 *, s32); void func_001CE880(s16 *, s16 *, s32); void func_001CE990(s32); s32 func_001CC6F0(u8);
void func_001CE150(s32 mode) {
    s32 x;
    s32 i;
    s16 x1;
    s16 x2;
    s16 x3;

    if (V2001(mode >= 3, 0)) {
        x = -0x60;
    } else {
        x = -0xC4;
    }
    func_001CD840(x, 0x3C, 5);
    if (V2001(mode < 3, 1)) {
        func_001CD840(0xB, 0x3C, 6);
    }
    if (mode == 0 V2001(|| mode == 3, )) {
        func_001CEE40(D_0117FD08);
        D_003669CA -= 7;
        func_001CEB10(0xB);
        func_001CE7E0(&x1, D_003669C8, D_0117FD08);
        if (V2001(mode == 3, 0)) {
            x1 += 0x64;
        }
        func_001CD840(x1, D_0117FD08 * 18 + 0x41, 0xB);
        D_003669CA += 7;
        func_001CD840(x, 0x50, 7);
        func_001CD840(x, 0x62, 8);
        func_001CD840(x, 0x73, 9);
        func_001CD840(x, 0x86, 0xA);
        func_001CE990(0);
        if (V2001(mode < 3, 1)) {
            func_001CD840(0xB, 0x50, 7);
            func_001CD840(0xB, 0x62, 8);
            func_001CD840(0xB, 0x73, 9);
        }
    } else if (mode == 1) {
        func_001CEE40(D_0117FD08);
        D_003669CA -= 7;
        func_001CEB10(0xB);
        func_001CE880(&x2, D_003669C8, D_0117FD08);
        func_001CD840(x2, D_0117FD08 * 18 + 0x41, 0xB);
        D_003669CA += 7;
        func_001CD840(0xB, 0x50, 7);
        func_001CD840(0xB, 0x62, 8);
        func_001CD840(0xB, 0x73, 9);
        func_001CE990(1);
        switch (D_01236254) {
        case 0:
            func_001CD840(x, 0x86, 0xA);
            break;
        case 1:
            func_001CD840(x, 0x73, 9);
            break;
        case 2:
            func_001CD840(x, 0x62, 8);
            break;
        case 3:
            func_001CD840(x, 0x50, 7);
            break;
        }
        for (i = 0; i < 4; i++) {
            D_003669D0[i] = D_00366D20[i];
        }
        D_003669CA -= 7;
        func_001CE7E0(&x3, D_003669C8, func_001CC6F0(D_01236254));
        func_001CD840(x3, func_001CC6F0(D_01236254) * 18 + 0x41, 0xB);
        D_003669CA += 7;
    } else {
        switch (D_01236254) {
        case 0:
            func_001CD840(x, 0x86, 0xA);
            break;
        case 1:
            func_001CD840(x, 0x73, 9);
            break;
        case 2:
            func_001CD840(x, 0x62, 8);
            break;
        case 3:
            func_001CD840(x, 0x50, 7);
            break;
        }
        if (V2001(mode < 3, 1)) {
            switch (D_01236255) {
            case 0:
                func_001CD840(0xB, 0x73, 9);
                break;
            case 1:
                func_001CD840(0xB, 0x62, 8);
                break;
            case 2:
                func_001CD840(0xB, 0x50, 7);
                break;
            }
        }
    }
}
