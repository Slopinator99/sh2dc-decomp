/* CC: ee-gcc -O2 -G0 --as296 */
/* tlbKernelGet: a name of ours, the original name is not known */
#include "ee_kernel_inline.h"

int tlbKernelGet(unsigned index, unsigned *mask, unsigned *hi, unsigned *lo0, unsigned *lo1) {
    if (index >= 48) return -1;
    MTC0(index, 0);
    SYNCP();
    TLBR();
    SYNCP();
    *mask = eeGetPageMask();
    *hi = eeGetEntryHi();
    *lo0 = eeGetEntryLo0();
    *lo1 = eeGetEntryLo1();
    return index;
}
