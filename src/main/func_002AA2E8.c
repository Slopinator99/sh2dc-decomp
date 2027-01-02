/* CC: ee-gcc -O2 -G8 */
/* sceDeci2ExReqSend (libdeci2): named after the public Sony SDK function that does the same */
#include "types.h"

s32 Deci2Call();

void sceDeci2ExReqSend(s32 arg0, s8 arg1) {
    s32 sp[4];
    sp[0] = arg0;
    sp[1] = arg1;
    Deci2Call(-7, sp);
}
