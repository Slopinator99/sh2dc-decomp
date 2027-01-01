/* CFLAGS: -O2,p */
#include "types.h"

s32 func_00175B70();
s32 func_0017E180();
s32 func_001B8070(void *);
s32 func_001B8BE0();
s32 func_001EC130();

void func_00219CA0(s8 arg0) {
    struct {
        s32 a;
        s32 b;
        s32 c;
        s8 pad[0x20];
        s8 c2C;
        s8 c2D;
        s8 c2E;
        s8 pad2[0x11];
        s16 h40;
        s16 h42;
    } sp20;

    func_0017E180();
    func_001B8BE0(func_001EC130(), 0, -1, -1);
    func_00175B70(&sp20, 0x44);
    sp20.a = func_001EC130();
    sp20.b = -1;
    sp20.c = -1;
    sp20.h42 |= 1;
    sp20.h40 = 1;
    sp20.c2C = arg0;
    sp20.c2D = arg0;
    sp20.c2E = arg0;
    sp20.h42 |= 0x10;
    func_001B8070(&sp20);
}
