/* CC: ee-gcc -O2 -G0 --as296 */
/* tlbKernelSet: a name of ours, the original name is not known */
#include "ee_kernel_inline.h"

int tlbKernelSet(unsigned index, unsigned mask, unsigned hi, unsigned lo0, unsigned lo1) {
    if (index >= 48) return -1;
    MTC0(index, 0);
    MTC0(mask, 5);
    MTC0(hi, 10);
    MTC0(lo0, 2);
    MTC0(lo1, 3);
    SYNCP();
    TLBWI();
    SYNCP();
    return index;
}
