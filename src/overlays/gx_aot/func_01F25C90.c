/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void func_25D940();
void func_1C6B10();
void func_21F810();
void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0();
void func_1F0D00(s32, f32);
void func_2219D0();
void func_19CED0();
void func_120EC0();
extern s32 D_127AA80;
extern s32 D_3D2C78;
extern s32 D_01F26420;
extern s32 D_01F263F0;

s32 func_01F25C90(void) {
    s32 temp_v1;
    s32 *b;
    s32 r;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        func_25D940(&D_3D2C78, b);
        func_1C6B10(0, -1);
        func_21F810(&D_01F26420, 0);
        func_1D9AD0(0);
        func_11FEC0(PL, 1);
        ST(0x18);
    case 0x18:
        r = func_1BACC0(&D_01F263F0);
        if (!(*(volatile f32 *)0x01144FB0 <= *(volatile f32 *)0x01144FA8 - 15.0f)) {
            func_1F0D00(1, 0.5f);
        }
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1F0D00(3, 0.0f);
        func_2219D0(0x103);
        func_1D9AD0(0xF);
        func_19CED0(1);
        func_11FEC0(PL, 0);
        func_120EC0();
        return 1;
    }
    return 0;
}
