/* CFLAGS: -O1,p */
/* fsSubCmdHdRead0 (src/Multi_thr/filesys/filecmd.c, beta debug symbols, align) */
#include "types.h"

s32 func_001C59C0();
s32 func_001C5A80();
s32 func_001C8310();
s32 func_001C8360();
s32 func_001C8510();
s32 func_001C85E0();
s32 func_002A9918();
s32 func_002A9A58();
extern s32 D_00366230;

s32 func_001C5AB0(s32 name, s32 sector, s32 size, s32 buf) {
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
            func_002A9918(buf, end);
            func_002A9A58(buf, end);
        }
        func_001C8310();
        fd = func_001C59C0(name, 1);
        if (fd >= 0) {
            remain = size;
            chunk = 0x40000;
            p = buf;
            ok = 1;
            if (func_001C85E0(fd, sector, 0) == -1) {
                ok = 0;
            }
            if (p != 0) {
                while (D_00366230 != 0 && ok != 0 && remain > 0) {
                    if (remain < chunk) {
                        chunk = remain;
                    }
                    if (func_001C8510(fd, p, chunk) == -1) {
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
            if (func_001C5A80(fd) == -1) {
                ok = 0;
            }
        } else {
            ok = 0;
        }
        func_001C8360();
        if (ok != 0) {
            return 1;
        }
        if (--retry <= 0) {
            retry = 0x3C;
        }
    }
}
