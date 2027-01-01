/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
void func_279840();
s32 func_279A00();
void func_279A80();
extern s32 D_1F2E9E0;

s32 func_01F26000(void) {
    s32 temp_v1;
    f32 *p;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        p = *(f32 * volatile *)0x003FF780;
        *(f32 *)0x01F2E9E0 = p[8];
        *(f32 *)0x01F2E9E4 = p[9];
        *(f32 *)0x01F2E9E8 = 500.0f + p[10];
        ST(0xA);
    case 0xA:
        if (func_1B57F0(0x5A) != 0) {
            ST(0x1B);
        }
        break;
    case 0x1B:
        func_279840(&D_1F2E9E0);
        if (func_279A00() != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        func_11FF20(PL, 0);
        func_279A80();
        return 1;
    }
    return 0;
}
