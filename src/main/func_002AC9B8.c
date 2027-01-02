/* CC: ee-gcc -O2 -G0 */
/* fsGetIob: a name of ours, the original name is not known */
#include "types.h"

#define NULL ((void *)0)
s32 SignalSema();
s32 WaitSema();
s32 fsCreateIobSemas();
extern s32 D_003B1248;
extern s32 D_01F20CC0;

s8 *fsGetIob(u32 arg0) {
    fsCreateIobSemas();
    WaitSema(D_003B1248);
    if (arg0 >= 0x20) {
        SignalSema(D_003B1248);
        return NULL;
    }
    {
        s8 *p = (s8 *)&D_01F20CC0 + arg0 * 0x10;
        SignalSema(D_003B1248);
        return p;
    }
}
