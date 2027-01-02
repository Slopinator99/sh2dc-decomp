#include "types.h"
#include "version.h"
#include "MC/mc_types.h"

extern MC_WORK2 *D_011F3300;
extern s32 D_011F3310;
void mcPushJob(s32, s32, s32);

/* mcLoadData (src/MC/mc.c) */
void mcLoadData(s32 port, s32 dir, s32 file) {
    MC_WORK2 *w;
    MC_FILEINFO *e;
    s32 i;

    D_011F3310 &= ~3;
    w = D_011F3300;
    e = w->fileinfo[(s8)port];
    for (i = 0; i < 1485; i++, e++) {
        if (e->dirid == (s8)dir && e->fileid == (s8)file) {
            w->loaddata = e;
            break;
        }
    }
    if (i == 1485) {
        D_011F3310 |= 2;
        return;
    }
    if (e->status & 0x80) {
        D_011F3310 |= 2;
        return;
    }
    mcPushJob(10, port, (s16)((s8)dir * 15 + (s8)file));
}
