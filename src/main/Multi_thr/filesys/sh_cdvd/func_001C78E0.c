/* shSifRebootIopR (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
#include "types.h"

void verbose(s32, char *, ...);
s32 shSifRebootIop(s32);
s32 shSifSyncIop(void);
void shSyncVEnd(s32);

s32 shSifRebootIopR(s32 arg0) {
    s32 retry;
    s32 i;

    retry = 20;
    while (shSifRebootIop(arg0) == 0) {
        if (retry-- < 0) {
            verbose(1, "sh_cdvd.c:345> %s: can't reboot");
            retry = 20;
        }
        for (i = 60; i > 0; i--) {
            shSyncVEnd(0);
        }
    }
    retry = 5;
    while (shSifSyncIop() == 0) {
        if (retry-- < 0) {
            verbose(1, "sh_cdvd.c:356> %s: can't sync iop");
            retry = 5;
        }
        for (i = 60; i > 0; i--) {
            shSyncVEnd(0);
        }
    }
    return 1;
}
