/* CFLAGS: -O1,p */
#include "types.h"

s32 func_1BDA30(void);
void func_1B7130();
void func_1B71B0();
typedef struct { s32 a; s32 pad[3]; } Req;

void func_01F25BC0(void) {
    Req r;

    r.a = 0;
    if (((*(volatile s32 *)0x01101BA4 >> 6) & 1) && func_1BDA30() == 0x56) {
        func_1B7130(&r, 0x37, 0);
    } else {
        func_1B7130(&r, 0x37, -1);
    }
    func_1B71B0(&r);
}
