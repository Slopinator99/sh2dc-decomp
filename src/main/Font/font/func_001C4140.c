/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
extern char D_01148FC0[]; extern s16 D_011699EC, D_01169A0C, D_01169084, D_01169082; extern s32 D_01169F14; extern u32 oddeven; extern u16 *D_01169F18;
void fontSetColorTable(s32); u16 fontPrintStrMain(u16 **, s32);
void fontNextMessage(void) {
    u32 wm;
    s32 o1, o2, o3;
    D_011699EC = 0;
    if (*(s32 *)(D_01148FC0 + (o1 = 0x200AC)) & 1) {
        D_01169F14 = 0;
        return;
    }
    fontSetColorTable(0);
    oddeven &= ~8;
    D_01169F14 = *(s32 *)(D_01148FC0 + (o2 = 0x20F58));
    wm = fontPrintStrMain(&D_01169F18, 0);
    if (D_01169A0C) {
        D_01169084 = 4;
        D_01169082 = -1;
    } else {
        *(s16 *)(D_01148FC0 + (o3 = 0x200C4)) = wm >> 12;
        if ((D_01169084 & 7) == 1 || (D_01169084 & 7) == 0) {
            D_01169082 = -1;
        } else {
            D_01169082 = (wm & 0xFFF) * PAL(60, 50) / 60;
        }
    }
    oddeven |= 2;
}
