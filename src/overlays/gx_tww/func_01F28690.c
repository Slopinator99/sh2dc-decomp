/* CFLAGS: -O1,p */

#include "types.h"
#include "version.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void func_25D940();
void func_21F810();
void func_1C6B10();
void func_1D9AD0();
void func_11FEC0();
void func_1F0D00(s32, f32);
s32 func_1BACC0();
void func_2219D0();
extern s32 D_127AA80;
extern s32 D_3D34B0;
extern s32 D_01F2E5D0;
extern s32 D_01F2E5A0;

s32 func_01F28690(void) {
    s32 temp_v1;
    s32 *b;
    f32 *p;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
#ifndef VERSION_2001
#if defined(VERSION_PAL) || defined(VERSION_KR)
        *(volatile u32 *)0x011377FC |= 0x20000;
#endif
        p = *(f32 * volatile *)0x003FF780;
        p[0x164 / 4] = p[0x168 / 4];
#endif
        b = &D_127AA80;
        func_25D940(&D_3D34B0, b);
        func_21F810(&D_01F2E5D0, 0);
        func_1C6B10(0, -1);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        func_1F0D00(3, 0.0f);
        func_1F0D00(4, 3.5f);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F2E5A0) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_2219D0(0x103);
        func_2219D0(0x10A);
        func_2219D0(0x433);
        func_1D9AD0(0xF);
        return 1;
    }
    return 0;
}
