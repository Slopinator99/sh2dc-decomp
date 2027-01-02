#include "types.h"
#include "version.h"
#include "MC/mc_local.h"

extern MCWork *D_011F3300;
extern s32 D_011F3310;
void mcPushJob(s32, s32, s32);

/* mcLoadData (src/MC/mc.c) */
void mcLoadData(s32 port, s32 dir, s32 file) {
    MCWork *w;
    McEntry *e;
    s32 i;

    D_011F3310 &= ~3;
    w = D_011F3300;
    e = (McEntry *)((s8 *)w + (s8)port * V2001(0xA26C, 0x7404) + V2001(0xCB6C, 0x9D04));
    for (i = 0; i < 0x5CD; i++, e++) {
        if (e->b0 == (s8)dir && e->b1 == (s8)file) {
            w->cur = e;
            break;
        }
    }
    if (i == 0x5CD) {
        D_011F3310 |= 2;
        return;
    }
    if (e->flags & 0x80) {
        D_011F3310 |= 2;
        return;
    }
    mcPushJob(10, port, (s16)((s8)dir * 15 + (s8)file));
}
