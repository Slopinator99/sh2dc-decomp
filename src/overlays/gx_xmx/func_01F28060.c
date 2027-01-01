/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void func_1D9AD0();
void func_120E60();
void func_11FEC0();
s32 func_1BACC0();
void func_1D16A0();
void func_120EC0();
void func_1D9D50();
void func_19CED0();
extern s32 D_01F29B20;
extern s32 D_01F29B24;
extern s32 D_01F29940;
extern s32 D_01F29950;

s32 func_01F28060(void) {
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        D_01F29B24 = *(s32 *)0x01F29D00;
        func_1D9AD0(0);
        func_120E60();
        func_11FEC0(PL, 1);
        ST(0x16);
    case 0x16:
        if (func_1BACC0(&D_01F29B20) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_1D16A0(0, 0x106, 0);
        func_11FEC0(PL, 0);
        func_120EC0();
        func_1D9D50(0x43B, 0, 0, &D_01F29940, &D_01F29950, 0);
        func_1D9AD0(0xF);
        func_19CED0(1);
        return 1;
    }
    return 0;
}
