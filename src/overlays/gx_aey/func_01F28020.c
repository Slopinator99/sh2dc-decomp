/* CFLAGS: -O1,p */
#include "types.h"

void func_1D9AD0();
void func_11FEC0();
s32 func_1BACC0();
void func_2219D0();
void func_19CED0();
void func_120EC0();
extern s32 D_01F2B270;
extern s32 D_01F2B274;

s32 func_01F28020(void) {
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        func_1D9AD0(0);
        func_11FEC0(*(volatile s32 *)0x3FF780, 1);
        D_01F2B274 = *(s32 *)0x01F2B3A0;
        *(volatile s32 *)0x01137720 = 0x16;
        *(volatile s32 *)0x01137718 = 0;
    case 0x16:
        if (func_1BACC0(&D_01F2B270) != 0) {
            *(volatile s32 *)0x01137720 = 0xD;
            *(volatile s32 *)0x01137718 = 0;
        }
        break;
    case 0xD:
        func_2219D0(0x102);
        (*(s32 * volatile *)0x3FF780)[1] |= 0x10;
        func_19CED0(1);
        func_1D9AD0(0xF);
        func_11FEC0(*(volatile s32 *)0x3FF780, 0);
        func_120EC0();
        return 1;
    }
    return 0;
}
