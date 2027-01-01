/* CC: ee-gcc -O2 -G0 */
#include "types.h"

#define NULL ((void *)0)
s32 func_002A9040();
s32 func_002A9060();
s32 func_002AC8D0();
extern s32 D_003B1248;
extern s32 D_01F20CC0;

s8 *func_002AC9B8(u32 arg0) {
    func_002AC8D0();
    func_002A9060(D_003B1248);
    if (arg0 >= 0x20) {
        func_002A9040(D_003B1248);
        return NULL;
    }
    {
        s8 *p = (s8 *)&D_01F20CC0 + arg0 * 0x10;
        func_002A9040(D_003B1248);
        return p;
    }
}
