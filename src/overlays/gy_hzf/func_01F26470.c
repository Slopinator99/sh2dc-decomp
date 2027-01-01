/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void func_25D940();
void func_21F810();
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0();
void func_1BD0F0();
s32 func_1B5C10();
void func_2219D0();
void func_120EC0();
void func_19CED0();
extern s32 D_127AA80;
extern s32 D_3D1940;
extern s32 D_01F298D0;
extern s32 D_01F298A0;

s32 func_01F26470(void) {
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        func_25D940(&D_3D1940, b);
        func_21F810(&D_01F298D0, 0);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F298A0) != 0) {
            ST(9);
        }
        break;
    case 9:
        func_1BD0F0(&D_01F298A0);
        if (func_1B5C10(V2001(0x25, 0x22), 0xF) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_2219D0(0x103);
        func_2219D0(0x41D);
        func_2219D0(0x41E);
        func_1D9AD0(0xF);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_19CED0(1);
        return 1;
    }
    return 0;
}
