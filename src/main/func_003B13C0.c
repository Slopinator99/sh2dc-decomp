/* CC: ee-gcc -O2 -G0 --as296 */
/* tlbKernelProbe: a name of ours, the original name is not known */
#include "ee_kernel_inline.h"

int tlbKernelProbe(int hi, unsigned *mask, unsigned *lo0, unsigned *lo1) {
    MTC0(hi, 10);
    SYNCP();
    TLBP();
    SYNCP();
    MFC0(hi, 0);
    if (hi < 0) {
        hi = -1;
    } else {
        TLBR();
        SYNCP();
        *mask = eeGetPageMask();
        *lo0 = eeGetEntryLo0();
        *lo1 = eeGetEntryLo1();
    }
    return hi;
}
