/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
void func_1D65F0();
s32 func_1D66C0();

s32 func_01F25840(void) {
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        ST(0xA);
    case 0xA:
        if (func_1B57F0(5) == 0) {
            break;
        }
        func_1D65F0(1);
        ST(0x1B);
    case 0x1B:
        if (func_1D66C0() != 0) {
            ST(0x1E);
        }
        break;
    case 0x1E:
        if (func_1B57F0(8) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        V2001(*(volatile u32 *)0x01137868 |= 0x8000000, *(volatile u32 *)0x0113785C |= 0x40);
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
