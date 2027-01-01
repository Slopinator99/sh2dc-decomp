/* CFLAGS: -O1,p */
#include "types.h"

s32 func_1B8E10(void);
void func_1B7130();
void func_1B71B0();
void func_135880();
extern s32 D_01F26630;
typedef struct { s32 a; s32 pad[3]; } Req;

void func_01F26000(void) {
    Req r;

    r.a = 0;
    switch (func_1B8E10()) {
    case 0x77:
        func_1B7130(&r, 0x39, -1);
        if (!((*(volatile u32 *)0x011377D4 >> 21) & 1)) {
            func_135880(&D_01F26630);
            func_1B7130(&r, 0x39, 0);
        }
        break;
    }
    func_1B71B0(&r);
}
