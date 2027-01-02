/* CC: ee-gcc -O2 -G8 */
/* deci2Kputs: a name of ours, the original name is not known */
#include "types.h"

s32 Deci2Call();

void deci2Kputs(s32 arg0) {
    s32 sp[4];
    sp[0] = arg0;
    Deci2Call(0x10, sp);
}
