/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
extern volatile s32 D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C; extern s32 D_01101B80, D_01101B84, D_01101B88, D_01101BA8;
extern u32 D_011377B0[]; extern s32 D_0116A56C; extern u8 D_012361E7, D_0123626C; extern u16 D_012361EA; extern f32 D_01236250, D_012361F4; typedef struct { s8 p[V2001(0x2B514, 0x1FB74)]; f32 t; } Wk; extern Wk *D_011F3300;
void func_00289F50(void); void func_001BE010(void); void func_00286F30(void); void func_00286F60(void); void func_001F0C40(void); void func_001816A0(void); void func_00215830(s32); s32 func_001C6B10(s32, s32); void func_0019AFA0(s32); void func_00199710(s32); void func_001F0D00(s32, f32); void func_0028A660(void); s32 func_001F0F30(void); void func_00287220(s32, s32, s32, s32); void func_001C1830(s32); void func_00289E30(s32, s32, s32, s32); f32 func_00206960(void); s32 func_001D10A0(s32, u32); void func_00198A60(s32, s32, f32); void func_00237BA0(s32); s32 func_00176A10(void); void func_0018EF10(s32);
void func_0028A090(void) {
    Wk *w;
    f32 dt;
    f32 t;

    func_00289F50();
    func_001BE010();
    switch (D_01101B8C) {
    case 0:
        D_01101BA8 = 0;
        D_0116A56C = 0;
        if (D_012361E7 == 0xFF) {
            D_012361EA--;
        }
        V2001(if (D_0123626C != 1), ) {
            func_00286F30();
            func_00286F60();
        }
        if (((D_011377B0[19] >> 10) & 1) || ((D_011377B0[19] >> 11) & 1) || ((D_011377B0[19] >> 12) & 1) || ((D_011377B0[19] >> 13) & 1) V2001(|| ((D_011377B0[22] >> 23) & 1) || ((D_011377B0[22] >> 24) & 1), ) || ((D_011377B0[19] >> 14) & 1)) {
            if (D_012361E7 != 0xFF) {
                D_01236250 += D_012361F4;
            }
        }
        func_001F0C40();
        func_001816A0();
        func_00215830(5);
        D_01101B8C = D_01101B8C + 1;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        break;
    case 1:
        if (func_001C6B10(1, -1) >= 0) {
            func_0019AFA0(0x2B);
#ifndef VERSION_2001
            if (D_012361E7 != 0xFF) {
                func_00199710(0x138F);
            }
#endif
            func_001F0D00(3, 0.0f);
            func_001F0D00(4, 1.5f);
            D_01101B8C = D_01101B8C + 1;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        }
        break;
    case 2:
        func_0028A660();
        break;
    case 3:
        if (func_001F0F30()) {
            if (((D_011377B0[19] >> 10) & 1) || ((D_011377B0[19] >> 11) & 1) || ((D_011377B0[19] >> 12) & 1) || ((D_011377B0[19] >> 13) & 1) V2001(|| ((D_011377B0[22] >> 23) & 1) || ((D_011377B0[22] >> 24) & 1), ) || ((D_011377B0[19] >> 14) & 1)) {
                func_001F0C40();
                func_001816A0();
                if (D_012361E7 == 0xFF) {
                    D_01101B80 = 2;
                    D_01101B84 = 0;
                    D_01101B88 = 0;
                    D_01101B8C = 0;
                    D_01101B90 = 0;
                    D_01101B94 = 0;
                    D_01101B98 = 0;
                    D_01101B9C = 0;
                } else {
                    D_012361E7 = 0xFF;
                    func_00287220(0x138F, 0, 0, 0);
                    D_011F3300->t = 3.0f;
                    D_01101B8C = D_01101B8C + 1;
                    D_01101B90 = 0;
                    D_01101B94 = 0;
                    D_01101B98 = 0;
                    D_01101B9C = 0;
                }
            } else {
                D_01101BA8 = 1;
                D_01101B88 = 1;
                D_01101B8C = 0;
                D_01101B90 = 0;
                D_01101B94 = 0;
                D_01101B98 = 0;
                D_01101B9C = 0;
                D_01101B8C = 8;
                D_01101B90 = 0;
                D_01101B94 = 0;
                D_01101B98 = 0;
                D_01101B9C = 0;
            }
        }
        break;
    case 4:
        func_001C1830(4);
        func_00289E30(0x1A, 0x100, 0xF0, 1);
        
        if ((D_011F3300->t -= func_00206960()) <= 0.0f || func_001D10A0(0, 0xFF0EF00)) {
            func_00198A60(0x2743, 0, 1.0f);
            func_001F0D00(0xB, 1.0f);
            D_01101B8C = D_01101B8C + 1;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        }
        break;
    case 5:
        if (func_001F0F30()) {
#ifndef VERSION_2001
            if (D_0123626C == 1) {
                func_00237BA0(0xFF);
            } else
#endif
            {
                func_00237BA0(0x50);
            }
            D_01101B88 = 9;
            D_01101B8C = 0;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        }
        break;
    }
    func_0018EF10(func_00176A10());
}
