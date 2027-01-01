/* CFLAGS: -O1,p */
#include "types.h"

void func_25D940();
void func_21F810();
void func_1C6B10();
void func_1D9AD0();
s32 func_1BACC0();
void func_1D16A0();
void func_2219D0();
extern s32 D_127AA80;
extern s32 D_3D3060;
extern s32 D_01F275D0;
extern s32 D_01F275A0;

s32 func_01F25500(void) {
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        func_25D940(&D_3D3060, b);
        func_21F810(&D_01F275D0, 0);
        func_1C6B10(0, -1);
        *(volatile s32 *)0x01137700 = 0;
        func_1D9AD0(0);
        *(volatile s32 *)0x01137720 = 0x16;
        *(volatile s32 *)0x01137718 = 0;
    case 0x16:
        if (func_1BACC0(&D_01F275A0) != 0) {
            *(volatile s32 *)0x01137720 = 0xD;
            *(volatile s32 *)0x01137718 = 0;
        }
        break;
    case 0xD:
        func_1D16A0(0, 0x103, 0);
        func_2219D0(0x104);
        func_2219D0(0x407);
        func_2219D0(0x417);
        func_1D9AD0(0xF);
        return 1;
    }
    return 0;
}
