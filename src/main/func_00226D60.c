/* CFLAGS: -O2,p */
/* mcRestoreSlot: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

s32 mcPushJob();
extern s8 *D_011F3300;
extern s32 D_011F3310;

void mcRestoreSlot(void) {
    D_011F3310 &= ~8;
    ((struct { s8 p[V2001(0x2B37D, 0x1F9DD)]; s8 v; } *)(D_011F3300))->v = ((struct { s8 p[V2001(0x2B37E, 0x1F9DE)]; s8 v; } *)(D_011F3300))->v;
    ((struct { s8 p[V2001(0x2B37A, 0x1F9DA)]; s8 v; } *)(D_011F3300))->v = 0;
    if (D_011F3310 & 0x10000) {
        mcPushJob(0x15, 0, 0);
    }
}
