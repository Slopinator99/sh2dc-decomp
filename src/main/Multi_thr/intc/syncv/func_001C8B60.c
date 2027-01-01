/* shSyncVSub (src/Multi_thr/intc/syncv.c, beta debug symbols, exact) */
#include "types.h"

void verbose(s32, char *, ...);
void func_002A9060(s32);

s32 shSyncVSub(s32 measure, s32 sema) {
    u16 t;

    if (sema == -1) {
        verbose(2, "syncv.c:116> no init syncv\n");
        return -1;
    }
    if (measure != 0) {
        t = *(volatile u16 *)0x10001800;
        func_002A9060(sema);
        return (u16)(*(volatile u16 *)0x10001800 - t);
    }
    func_002A9060(sema);
    return 0;
}
