/* shCdSeekW (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
#include "types.h"

s32 cdRequestStart();
s32 SignalExec();
s32 shCdSeek();
s32 ___shCdDiskReady();
s32 shCdGetError();
s32 verbose();
s32 WaitSema();
extern s32 D_003663B0;

s32 shCdSeekW(s32 a) {
    s32 r;
    u16 t;

    t = *(volatile u16 *)0x10001800;

    cdRequestStart();
    do {
        r = shCdSeek(a);
        if (r != 0) {
            WaitSema(D_003663B0);
            r = shCdGetError();
            break;
        }
        r = 0x31;
    } while (___shCdDiskReady(1) == 2);
    SignalExec();
    verbose(2, "sh_cdvd.c:522> cd seek time:%d\n", (u16)(*(volatile u16 *)0x10001800 - t));
    return r;
}
