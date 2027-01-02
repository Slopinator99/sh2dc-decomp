/* CC: ee-gcc -O2 -G8 */
/* sceDeci2ExUnLock (libdeci2): named after the public Sony SDK function that does the same */
#include "types.h"

s32 Deci2Call();

void sceDeci2ExUnLock(s32 arg0) {
    s32 sp[4];
    sp[0] = arg0;
    Deci2Call(-9, sp);
}
