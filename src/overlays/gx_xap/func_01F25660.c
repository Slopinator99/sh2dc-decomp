/* CFLAGS: -O1,p */
#include "types.h"

s32 func_1B8E10(void);
void func_1B7130();
void func_1B71B0();
typedef struct { s32 a; s32 pad[31]; } Req;

void func_01F25660(void) {
    Req r;
    s32 v;

    r.a = 0;
    v = func_1B8E10();
    if (v == 0x22) {
        func_1B7130(&r, 0x4E, 1);
    } else if (v == 0x27) {
        func_1B7130(&r, 0x43, 1);
    } else if (v == 0x20) {
        func_1B7130(&r, 0x6E, ((*(volatile u32 *)0x011377B0 >> 26) & 1) ? -1 : 0);
    }
    func_1B71B0(&r);
}
