/* shCdReadW (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, fill) */
#include "types.h"

extern s32 D_0116A5E0;
extern s32 D_003663B0;
void func_001D1B60(s32, char *, ...);
void func_001C71E0(void);
void func_001C7220(void);
void func_002A9918(s32, s32);
void func_002A9A58(s32, s32);
s32 func_001C7A60(s32, s32, s32, s32);
void func_002A9060(s32);
s32 func_001C81F0(void);
s32 func_001C80E0(s32);

s32 func_001C7B40(s32 lsn, s32 nsec, s32 buf, s32 mode) {
    s32 r;
    u16 t;
    s32 end;

    t = *(volatile u16 *)0x10001800;
    func_001D1B60(2, "sh_cdvd.c:458> now CD reading...\n");
    D_0116A5E0 = 1;
    func_001C71E0();
    D_0116A5E0 = 2;
    end = buf + (nsec << 11);
    func_002A9918(buf, end);
    func_002A9A58(buf, end);
    D_0116A5E0 = 3;
    do {
        D_0116A5E0 = 4;
        r = func_001C7A60(lsn, nsec, buf, mode);
        if (r != 0) {
            D_0116A5E0 = 5;
            func_002A9060(D_003663B0);
            D_0116A5E0 = 6;
            r = func_001C81F0();
            break;
        }
        D_0116A5E0 = 7;
        r = 0x31;
    } while (func_001C80E0(1) == 2);
    D_0116A5E0 = 8;
    func_002A9A58(buf, end);
    func_002A9918(buf, end);
    D_0116A5E0 = 9;
    func_001C7220();
    D_0116A5E0 = 10;
    func_001D1B60(2, "sh_cdvd.c:495> cd read time:%d\n", (u16)(*(volatile u16 *)0x10001800 - t));
    return r;
}
