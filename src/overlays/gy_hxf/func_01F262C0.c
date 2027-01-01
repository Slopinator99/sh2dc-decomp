/* CFLAGS: -O1,p */
#include "types.h"

s32 func_1B8E10(void);
void func_1B7130();
void func_1B71B0();
void func_1ADB10();
void func_1ADBD0();
typedef struct { s32 a; s32 pad[3]; } Req;

void func_01F262C0(void) {
    Req r;
    s32 v;

    r.a = 0;
    v = func_1B8E10();
    if (v == 0x33) {
        func_1B7130(&r, 4, ((*(volatile u32 *)0x011377B0 >> 27) & 1) ? -1 : 0);
    } else if (v == 0x31 && ((*(volatile s32 *)0x01101BA4 >> 6) & 1)) {
        func_1ADB10(0x2D);
        func_1ADBD0(0x2D, 0x1C);
        func_1ADBD0(0x2D, 0x1B);
        func_1ADBD0(0x2D, 0x1A);
        func_1ADBD0(0x2D, 0x19);
        func_1ADBD0(0x2D, 0x18);
        func_1ADBD0(0x2D, 0x17);
        func_1ADBD0(0x2D, 0x16);
    }
    func_1B71B0(&r);
}
