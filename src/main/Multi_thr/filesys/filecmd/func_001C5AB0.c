/* CFLAGS: -O1,p */
/* fsSubCmdHdRead0 (src/Multi_thr/filesys/filecmd.c, beta debug symbols, align) */
#include "types.h"

s32 shHdOpenC();
s32 shHdCloseC();
s32 cdWaitIdle();
s32 cdSignalDone();
s32 shHdRead();
s32 shHdLseek();
s32 SyncDCache();
s32 InvalidDCache();
extern s32 D_00366230;

s32 fsSubCmdHdRead0(s32 name, s32 sector, s32 size, s32 buf) {
    s32 retry;
    s32 ok;
    s32 fd;
    s32 remain;
    s32 chunk;
    s32 p;

    retry = 10;
    for (;;) {
        D_00366230 = 1;
        if (buf != 0) {
            s32 end = buf + size;
            SyncDCache(buf, end);
            InvalidDCache(buf, end);
        }
        cdWaitIdle();
        fd = shHdOpenC(name, 1);
        if (fd >= 0) {
            remain = size;
            chunk = 0x40000;
            p = buf;
            ok = 1;
            if (shHdLseek(fd, sector, 0) == -1) {
                ok = 0;
            }
            if (p != 0) {
                while (D_00366230 != 0 && ok != 0 && remain > 0) {
                    if (remain < chunk) {
                        chunk = remain;
                    }
                    if (shHdRead(fd, p, chunk) == -1) {
                        ok = 0;
                    }
                    p += chunk;
                    remain -= chunk;
                }
            }
            if (D_00366230 == 0) {
                ok = 0;
            }
            D_00366230 = 0;
            if (shHdCloseC(fd) == -1) {
                ok = 0;
            }
        } else {
            ok = 0;
        }
        cdSignalDone();
        if (ok != 0) {
            return 1;
        }
        if (--retry <= 0) {
            retry = 0x3C;
        }
    }
}
