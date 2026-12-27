/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 x; s8 p[44]; } It; extern It D_00366B24[]; extern s32 D_00366D34, D_0117FCF8, D_0117FCF0, D_0117FB48, D_0117FD08, D_0117FD10, D_0117FD18[], D_01101B88, D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C; extern f32 D_0117FD0C, D_0117FD14; extern u8 D_01236254, D_01236255, D_0123626C;
void func_001CB8A0(void); void func_001CD6A0(void); void func_001CDB90(s32); s32 func_001CC230(void); void func_00287220(s32, s32, s32, s32); void func_00198A60(s32, s32, f32); f32 func_00206960(void); f32 func_001754F0(f32);
void func_001CBDD0(void) {
    s32 a;
    s32 b;
    s32 c;

    func_001CB8A0();
    func_001CD6A0();
    func_001CDB90(0);
    switch (func_001CC230()) {
    case 0:
        break;
    case 1:
        D_0117FD0C = 60.0f;
        func_00287220(0x2710, 0, 0, 0);
        D_00366B24[D_0117FD18[D_0117FD08]].x = 0;
        D_00366D34 = 0;
        break;
    case 2:
        D_0117FD0C = 60.0f;
        D_0117FCF8 = 0;
        if (D_0117FB48 == 2) {
            if (D_0117FD08 != 4) {
                D_0117FCF0 = D_0117FD08 - 1;
            }
            D_01236254 = 2;
            D_01236255 = 0;
            func_00198A60(0x3A9A, 0, 1.0f);
            D_01101B88 = V2001(7, 6);
            D_01101B8C = 0;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        } else {
            if (D_0117FB48 == 1) {
                a = D_0117FD08 >= 3 && D_0117FD08 < 8;
                b = D_0117FD18[D_0117FD08] == 4;
                c = D_0117FD18[D_0117FD08] == 1;
            } else {
                a = D_0117FD18[D_0117FD08] == 3;
                b = D_0117FD18[D_0117FD08] == 4;
                c = D_0117FD18[D_0117FD08] == 1;
            }
            if (a) {
                if (D_0117FB48 == 1) {
                    D_0117FCF0 = D_0117FD08 - 3;
                }
                D_0117FD18[0] = -1;
                D_0117FD18[1] = 1;
                D_0117FD18[2] = 2;
                D_0117FD18[3] = V2001(-1, 3);
                D_0117FD18[4] = V2001(-1, 4);
                D_0117FD18[5] = -1;
                D_0117FD18[6] = -1;
                D_0117FD18[7] = -1;
                D_0117FD18[8] = -1;
                D_0117FD18[9] = -1;
                D_0117FD08 = V2001(D_0123626C + 1, func_001CC6F0(D_01236254));
                D_0117FD14 = 0.0f;
                D_0117FD0C = 60.0f;
                func_00287220(0x2712, 0, 0, 0);
                D_01101B88++;
                D_01101B8C = 0;
                D_01101B90 = 0;
                D_01101B94 = 0;
                D_01101B98 = 0;
                D_01101B9C = 0;
            } else {
                if (b || c) {
                    func_00287220(0x2712, 0, 0, 0);
                } else {
                    func_00198A60(0x3A9A, 0, 1.0f);
                }
                D_01101B88 = V2001(7, 6);
                D_01101B8C = 0;
                D_01101B90 = 0;
                D_01101B94 = 0;
                D_01101B98 = 0;
                D_01101B9C = 0;
            }
        }
        break;
    case 3:
        break;
    }
    D_0117FD0C -= func_00206960();
    if (D_0117FD0C <= 0.0f) {
        D_01101B88 = V2001(8, 7);
        D_01101B8C = 0;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    }
    D_0117FD14 += 0.06981317f;
    D_0117FD10 = (s32)(191.0f + 63.0f * func_001754F0(D_0117FD14));
}
