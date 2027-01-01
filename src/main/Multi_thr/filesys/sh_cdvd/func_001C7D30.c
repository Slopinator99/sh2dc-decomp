/* shCdSeekW (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
#include "types.h"

s32 func_001C71E0();
s32 func_001C7220();
s32 func_001C7AF0();
s32 func_001C80E0();
s32 func_001C81F0();
s32 func_001D1B60();
s32 func_002A9060();
extern s32 D_003663B0;

s32 func_001C7D30(s32 a) {
    s32 r;
    u16 t;

    t = *(volatile u16 *)0x10001800;

    func_001C71E0();
    do {
        r = func_001C7AF0(a);
        if (r != 0) {
            func_002A9060(D_003663B0);
            r = func_001C81F0();
            break;
        }
        r = 0x31;
    } while (func_001C80E0(1) == 2);
    func_001C7220();
    func_001D1B60(2, "sh_cdvd.c:522> cd seek time:%d\n", (u16)(*(volatile u16 *)0x10001800 - t));
    return r;
}
