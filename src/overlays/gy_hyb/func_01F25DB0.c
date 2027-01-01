/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

s32 func_1B8E10(void);
s32 func_11ED60();
void func_104FE0();

void func_01F25DB0(void) {
    s32 v;

    switch (func_1B8E10()) {
    case 0x53:
        v = func_11ED60(0x40B, 0);
        if ((*(volatile u32 *)0x011377C8 >> 27) & 1) {
            func_104FE0(v, V2001(0x282F, 0x280C));
        } else {
            func_104FE0(v, V2001(0x282E, 0x280B));
        }
        break;
    }
}
