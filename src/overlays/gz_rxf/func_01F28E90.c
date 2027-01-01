/* CFLAGS: -O1,p */
#include "types.h"

s32 DramaDemoNumber(void);

s32 func_01F28E90(void) {
    u32 f;
    s32 r;

    if (DramaDemoNumber() == 0x4E) {
        return ((*(volatile u32 *)0x011377F0 >> 16) & 1) ? 5 : 0xE;
    }
    f = *(volatile u32 *)0x011377E8;
    if ((f >> 24) & 1) {
        return 4;
    }
    if (*(s32 *)0x01F2A590 == 0) {
        return 0;
    }
    r = 6;
    if (((f >> 13) & 1) || ((f >> 17) & 1) || ((f >> 21) & 1)) {
        r += 1;
    }
    if (((f >> 14) & 1) || ((f >> 18) & 1) || ((f >> 22) & 1)) {
        r += 2;
    }
    if (((f >> 15) & 1) || ((f >> 19) & 1) || ((f >> 23) & 1)) {
        r += 4;
    }
    return r;
}
