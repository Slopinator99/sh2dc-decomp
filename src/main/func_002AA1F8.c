/* CC: ee-gcc -O2 -G8 */
/* sceDeci2Close (libdeci2): named after the public Sony SDK function that does the same */
#include "types.h"

s32 Deci2Call();

void sceDeci2Close(s32 arg0) {
    s32 sp[4];
    sp[0] = arg0;
    Deci2Call(2, sp);
}
