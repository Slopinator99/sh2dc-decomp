/* CC: ee-gcc -O2 -G0 */
/* tlbSetRefillHandlers: a name of ours, the original name is not known */
#include "types.h"

s32 SetVTLBRefillHandler(s32, s32 *);
extern s32 D_003B1590;
extern s32 tlbExceptionHandler;

s32 tlbSetRefillHandlers(s32 arg0) {
    D_003B1590 = arg0;
    SetVTLBRefillHandler(1, &tlbExceptionHandler);
    SetVTLBRefillHandler(2, &tlbExceptionHandler);
    SetVTLBRefillHandler(3, &tlbExceptionHandler);
    return arg0;
}
