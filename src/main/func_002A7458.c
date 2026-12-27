/* CC: ee-gcc -O2 -G8 */
#include "version.h"
int func_002A7458(unsigned *a0, int a1) {
    unsigned v = *a0;

    *a0 = V2001(a1, (int)v & -257);
    return (v >> 8) & 1;
}
