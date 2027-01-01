/* CFLAGS: -O1,p */
#include "types.h"

void func_1B7130();
void func_1B71B0();
typedef struct { s32 a; s32 pad[3]; } Req;

void func_01F26330(void) {
    Req r;

    r.a = 0;
    func_1B7130(&r, 3, ((*(volatile u32 *)0x011377B0 >> 24) & 1) ? -1 : 0);
    func_1B71B0(&r);
}
