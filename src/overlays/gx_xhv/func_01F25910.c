/* CFLAGS: -O1,p */
#include "types.h"

s32 func_1B8E10(void);
void func_1B7130();
void func_1B71B0();
typedef struct { s32 a; s32 pad[3]; } Req;

void func_01F25910(void) {
    Req r;

    r.a = 0;
    if (func_1B8E10() == 0xD) {
        func_1B7130(&r, 1, ((*(volatile u32 *)0x01137800 >> 29) & 1) ? 1 : 0);
    }
    func_1B71B0(&r);
}
