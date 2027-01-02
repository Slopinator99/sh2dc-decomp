/* CFLAGS: -O2,p */
/* mcDeleteData (src/MC/mc.c, beta debug symbols) */
#include "version.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;
extern int D_011F3310;
void mcPushJob(signed char kind, signed char id, short arg);

void mcDeleteData(signed char slot, signed char file, signed char x) {
    MC_WORK2 *w;
    int i;

    D_011F3310 &= ~3;
    if (slot == 2) {
        return;
    }
    w = D_011F3300;
    if (w->dirstatus[slot][file] != 7) {
        for (i = 0; i < w->filemax[slot]; i++) {
            if (w->fileinfo[slot][i].dirid == file && w->fileinfo[slot][i].fileid != x && w->fileinfo[slot][i].savecount != 0) {
                mcPushJob(14, slot, file * 15 + x);
                return;
            }
        }
    }
    mcPushJob(15, slot, file);
}
