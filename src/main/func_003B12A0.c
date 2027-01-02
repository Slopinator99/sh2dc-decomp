/* CC: ee-gcc -O2 -G0 --as296 */
/* tlbKernelPut: a name of ours, the original name is not known */
#include "ee_kernel_inline.h"

int tlbKernelPut(unsigned mask, unsigned hi, unsigned lo0, unsigned lo1) {
    int index;

    switch ((hi >> 24) & 0xF0) {
        case 0x00:
        case 0x20:
        case 0x30:
        case 0x40:
            break;
        case 0x10:
        case 0x50:
        case 0x60: /* one more value than the code shows; which one is not known */
        default:
            return -1;
    }
    MTC0(mask, 5);
    MTC0(hi, 10);
    MTC0(lo0, 2);
    MTC0(lo1, 3);
    SYNCP();
    TLBWR();
    SYNCP();
    TLBP();
    SYNCP();
    MFC0(index, 0);
    return index;
}
