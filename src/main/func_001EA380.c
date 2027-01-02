/* CFLAGS: -O3,p */
/* wrapPrintFlush: a name of ours, the original name is not known */
#include "types.h"

#define NULL ((void *)0)
s8 *wrapPrintSwapBuffer();
s32 wrapPrintDirect();
s32 SignalSema();
s32 WaitSema();
extern s32 D_0036E6D0;
extern s32 D_01181020;
extern s32 D_01181030;

void wrapPrintFlush(void) {
    s32 *var_a0;
    s8 *temp_s0;

    WaitSema(D_0036E6D0);
    D_01181020 = 1;
    temp_s0 = wrapPrintSwapBuffer();
    SignalSema(D_0036E6D0);
    if ((temp_s0 != NULL) && (*temp_s0 != 0)) {
        if (D_01181030 != 0) {
            var_a0 = (s32 *)"== pre printf begin ==\n%s== pre printf end ==\nwprtfsrc.c> enable printf.\n";
        } else {
            var_a0 = (s32 *)"%swprtfsrc.c> enable printf.\n";
        }
        wrapPrintDirect(var_a0, temp_s0);
    }
}
