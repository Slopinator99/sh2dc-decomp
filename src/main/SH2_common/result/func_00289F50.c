/* CFLAGS: -O1,p */
#include "types.h"

void spkOpenDGiftag(u64, s32, s32, s32);
void spkCloseGiftag(u64);
extern u64 *D_0064D810;

void clear_screen(void) {
    u64 v;
    u64 *p;

    spkOpenDGiftag(0x4400000000008000ULL, 0x5D10, 0x80000000, 0);
    v = 6;
    p = D_0064D810;
    D_0064D810 = p + 1;
    *p = v;
    v = 0x80000000ULL;
    p = D_0064D810;
    D_0064D810 = p + 1;
    *p = v;
    v = 0x70007000;
    p = D_0064D810;
    D_0064D810 = p + 1;
    *p = v;
    v = 0x90009000ULL;
    p = D_0064D810;
    D_0064D810 = p + 1;
    *p = v;
    spkCloseGiftag(v);
}
