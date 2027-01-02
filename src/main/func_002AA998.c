/* CC: ee-gcc -O2 -G8 */
/* sioPutchar: a name of ours, the original name is not known */
#include "types.h"

s32 sioPutByte();

void sioPutchar(s32 arg0) {
    if (arg0 == 0xA) {
        sioPutByte(0xD);
        sioPutByte(0xA);
        return;
    }
    sioPutByte();
}
