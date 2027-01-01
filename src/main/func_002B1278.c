/* CC: ee-gcc -O2 -G0 */
#include "types.h"

s32 SetVTLBRefillHandler(s32, s32 *);
extern s32 D_003B1590;
extern s32 func_002B1780;

s32 func_002B1278(s32 arg0) {
    D_003B1590 = arg0;
    SetVTLBRefillHandler(1, &func_002B1780);
    SetVTLBRefillHandler(2, &func_002B1780);
    SetVTLBRefillHandler(3, &func_002B1780);
    return arg0;
}
