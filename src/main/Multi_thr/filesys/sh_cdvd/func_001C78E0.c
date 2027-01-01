/* shSifRebootIopR (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
#include "types.h"

void func_001D1B60(s32, char *, ...);
s32 func_001C7880(s32);
s32 func_001C76E0(void);
void func_001C8C30(s32);

s32 func_001C78E0(s32 arg0) {
    s32 retry;
    s32 i;

    retry = 20;
    while (func_001C7880(arg0) == 0) {
        if (retry-- < 0) {
            func_001D1B60(1, "sh_cdvd.c:345> %s: can't reboot");
            retry = 20;
        }
        for (i = 60; i > 0; i--) {
            func_001C8C30(0);
        }
    }
    retry = 5;
    while (func_001C76E0() == 0) {
        if (retry-- < 0) {
            func_001D1B60(1, "sh_cdvd.c:356> %s: can't sync iop");
            retry = 5;
        }
        for (i = 60; i > 0; i--) {
            func_001C8C30(0);
        }
    }
    return 1;
}
