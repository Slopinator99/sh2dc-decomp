/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void func_1D9AD0();
void func_120E60();
void func_11FEC0();
s32 func_1BACC0();
s32 *func_11ED60();
void func_1F0D00(s32, f32);
void func_2219D0();
extern s32 D_01F29BF0;
extern s32 D_01F29BF4;

s32 func_01F281B0(void) {
    s32 temp_v1;
    s32 r;
    s32 *o;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        D_01F29BF4 = *(s32 *)0x01F29D08;
        func_1D9AD0(0);
        func_120E60();
        func_11FEC0(PL, 1);
        ST(0x16);
    case 0x16:
        r = func_1BACC0(&D_01F29BF0);
        if (!(*(volatile f32 *)0x01144FB0 <= 6000.0f)) {
            *(volatile u32 *)0x01137808 |= 0x40000;
            o = func_11ED60(0x43B, 0);
            o[1] &= ~0x10;
            o = func_11ED60(0x572, 0);
            o[1] |= 0x10;
        }
        if (r != 0) {
            func_1F0D00(1, 0.0f);
            ST(0xD);
        }
        break;
    case 0xD:
        func_2219D0(0x106);
        func_2219D0(0x43B);
        func_2219D0(0x43E);
        return 1;
    }
    return 0;
}
