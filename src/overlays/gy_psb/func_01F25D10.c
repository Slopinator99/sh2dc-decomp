/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void func_25D940();
s32 func_25D8D0();
void func_11FF20();
void func_2794A0();
s32 func_1B58C0();
s32 func_1C42C0();
void func_1C6B10();
s32 func_221570();
void func_11FEC0();
void func_120E60();
s32 func_1BACC0();
void func_1F0D00(s32, f32);
void func_120EC0();
void func_19CED0();
extern u8 D_127AA80[];
extern s32 D_3D1528;
extern s32 D_3D1520;
extern s32 D_01F26870;

s32 func_01F25D10(void) {
    s32 temp_v1;
    u8 *b;
    s32 n;
    s32 r;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = D_127AA80;
        func_25D940(&D_3D1528, b);
        n = func_25D8D0(&D_3D1528);
        *(u8 **)0x01F26908 = D_127AA80 + ((n + 0x7FF) & ~0x7FF);
        b = *(u8 **)0x01F26908;
        func_25D940(&D_3D1520, b);
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        ST(0xA);
    case 0xA:
        if (func_1B58C0(2) == 0) {
            break;
        }
        if (func_1C42C0() == 0) {
            ST(0x17);
        } else {
            ST(0xD);
        }
        break;
    case 0x17:
        func_1C6B10(0, -1);
        *(s32 *)0x01F26908 = func_221570(PL, *(s32 *)0x01F26908);
        func_11FEC0(PL, 1);
        func_120E60();
        ST(0x18);
    case 0x18:
        r = func_1BACC0(&D_01F26870);
        if (!(*(volatile f32 *)0x01144FB0 <= *(volatile f32 *)0x01144FA8 - 15.0f)) {
            func_1F0D00(2, 0.5f);
        }
        if (r != 0) {
            ST(6);
        }
        break;
    case 6:
        func_1F0D00(3, 0.0f);
        *(s32 *)0x01F26908 = func_221570(PL, *(s32 *)0x01F26908);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_19CED0(1);
        *(volatile u32 *)0x011377D4 |= 0x400000;
        ST(0xD);
    case 0xD:
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
