/* CC: ee-gcc -O2 -G8 */
/* sceDmaRestart (libdma): named after the public Sony SDK function that does the same */
#include "version.h"
int sceDmaRestart(unsigned *a0, int a1) {
    unsigned v = *a0;

    *a0 = V2001(a1, (int)v & -257);
    return (v >> 8) & 1;
}
