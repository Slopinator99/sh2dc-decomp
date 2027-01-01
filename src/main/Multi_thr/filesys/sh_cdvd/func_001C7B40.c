/* shCdReadW (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, fill) */
#include "types.h"

extern s32 D_0116A5E0;
extern s32 D_003663B0;
void verbose(s32, char *, ...);
void func_001C71E0(void);
void SignalExec(void);
void func_002A9918(s32, s32);
void func_002A9A58(s32, s32);
s32 shCdRead(s32, s32, s32, s32);
void func_002A9060(s32);
s32 shCdGetError(void);
s32 ___shCdDiskReady(s32);

s32 shCdReadW(s32 lsn, s32 nsec, s32 buf, s32 mode) {
    s32 r;
    u16 t;
    s32 end;

    t = *(volatile u16 *)0x10001800;
    verbose(2, "sh_cdvd.c:458> now CD reading...\n");
    D_0116A5E0 = 1;
    func_001C71E0();
    D_0116A5E0 = 2;
    end = buf + (nsec << 11);
    func_002A9918(buf, end);
    func_002A9A58(buf, end);
    D_0116A5E0 = 3;
    do {
        D_0116A5E0 = 4;
        r = shCdRead(lsn, nsec, buf, mode);
        if (r != 0) {
            D_0116A5E0 = 5;
            func_002A9060(D_003663B0);
            D_0116A5E0 = 6;
            r = shCdGetError();
            break;
        }
        D_0116A5E0 = 7;
        r = 0x31;
    } while (___shCdDiskReady(1) == 2);
    D_0116A5E0 = 8;
    func_002A9A58(buf, end);
    func_002A9918(buf, end);
    D_0116A5E0 = 9;
    SignalExec();
    D_0116A5E0 = 10;
    verbose(2, "sh_cdvd.c:495> cd read time:%d\n", (u16)(*(volatile u16 *)0x10001800 - t));
    return r;
}
