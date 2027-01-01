/* CFLAGS: -O2,p */
#include "types.h"

s32 func_00175B70();
s32 func_001B8070();
s32 func_001B8BE0();
s32 func_001EC130();

s32 func_001B61C0(void) {
    struct {
        s32 a;
        s32 b;
        s32 c;
        s8 pad[0x34];
        s16 h40;
        s16 h42;
    } sp10;

    func_001B8BE0(func_001EC130(), 0, -1, -1);
    func_00175B70(&sp10, 0x44);
    sp10.a = func_001EC130();
    sp10.b = -1;
    sp10.c = -1;
    sp10.h42 |= 1;
    sp10.h40 = 1;
    func_001B8070(&sp10);
    return 1;
}
