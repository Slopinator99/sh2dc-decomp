/* CFLAGS: -O1,p */
#include "types.h"

s32 func_1B8E10(void);
void func_1B7130();
void func_1B71B0();
typedef struct { s32 a; s32 pad[3]; } Req;

void func_01F25E60(void) {
    Req r;

    r.a = 0;
    if (func_1B8E10() != 7) {
        if ((*(volatile u32 *)0x011377B8 >> 31) & 1) {
            func_1B7130(&r, 0x2E, 2);
        }
        func_1B7130(&r, 0x2E, 1);
    }
    func_1B71B0(&r);
}
