#include "types.h"
#include "version.h"
#include "MC/mc_local.h"

extern MCWork *D_011F3300;
extern s32 D_011F3310;
void mcPushJob(s32, s32, s32);

/* mcLoadData2 (src/MC/mc.c) */
void mcLoadData2(s32 port, s32 idx) {
    McEntry *e;

    D_011F3310 &= ~3;
    e = (McEntry *)((s8 *)D_011F3300 + (s8)port * V2001(0xA26C, 0x7404) + (s16)idx * V2001(0x1C, 0x14) + V2001(0xCB6C, 0x9D04));
    D_011F3300->cur = e;
    if (e->flags & 0x80) {
        D_011F3310 |= 2;
        return;
    }
    D_011F3300->port = port;
    mcPushJob(10, port, (s16)(e->b1 + e->b0 * 15));
}
