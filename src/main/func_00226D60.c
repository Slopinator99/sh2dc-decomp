/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

s32 func_00225270();
extern s8 *D_011F3300;
extern s32 D_011F3310;

void func_00226D60(void) {
    D_011F3310 &= ~8;
    ((struct { s8 p[V2001(0x2B37D, 0x1F9DD)]; s8 v; } *)(D_011F3300))->v = ((struct { s8 p[V2001(0x2B37E, 0x1F9DE)]; s8 v; } *)(D_011F3300))->v;
    ((struct { s8 p[V2001(0x2B37A, 0x1F9DA)]; s8 v; } *)(D_011F3300))->v = 0;
    if (D_011F3310 & 0x10000) {
        func_00225270(0x15, 0, 0);
    }
}
