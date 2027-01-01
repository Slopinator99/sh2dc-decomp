/* CFLAGS: -O2,p */
/* sh2gfw_FastSet_DispOnOffObj (src/GFW/sh2gfw_viewclip.c, beta debug symbols, exact) */
#include "types.h"
extern char D_00E82D80[];

typedef struct { char pad[0x988]; int disp; char pad2[0xC90 - 0x98C]; } Obj;
int sh2gfw_FastSet_DispOnOffObj(int a0, int a1) {
    Obj *base = (Obj *)D_00E82D80;
    char *spr = (char *)0x70000000;
    int c = spr[a0 & 0xFF];

    if (c != 0) {
        base[(s32)(c - 1)].disp = a1;
        return c;
    }
    return -1;
}
