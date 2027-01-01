/* CFLAGS: -O2,p */
/* fontPushButton (src/Font/font.c, beta debug symbols, exact) */
#include "types.h"

extern char D_01148FC0[];
extern s32 oddeven;
extern s16 D_01169082;
extern s16 D_01169084;
extern s16 D_011699EC;

void fontPushButton(void) {
    s16 *p;
    s32 o;

    p = (s16 *)(D_01148FC0 + (o = 0x200C4));
    if (*p == 4) {
        D_01169084 = 5;
        D_011699EC = 0;
        return;
    }
    if ((*p & 7) != 2 && !(oddeven & 0x10)) {
        D_01169082 = 0;
    }
}
