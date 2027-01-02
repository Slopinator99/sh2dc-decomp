/* CC: ee-gcc -O2 -G0 --as296 */
/* tlbKernelExpandScratchPad: a name of ours, the original name is not known */
#include "ee_kernel_inline.h"

int func_75158(unsigned, unsigned *, unsigned *, unsigned *);
int tlbKernelExpandScratchPad(unsigned addr) {
    unsigned mask, lo0, lo1;
    int index, k;
    unsigned hi;

    if ((addr & 0xFFF) || addr - 1 <= 0xFFFFE) return -1;
    index = func_75158(0x70004000, &mask, &lo0, &lo1);
    if (index < 0) {
        if (addr == 0) return 0;
        index = eeGetWired();
        MTC0(index + 1, 6);
        SYNCP();
    } else if (addr == 0) {
        k = index - 1;
        hi = 0xE0010000 + (k << 13);

        MFC0(k, 6);
        k--;
        MTC0(k, 6);
        MTC0(index, 0);
        MTC0_ZERO(5);
        MTC0(hi, 10);
        MTC0_ZERO(2);
        MTC0_ZERO(3);
        SYNCP();
        TLBWI();
        SYNCP();
        return 0;
    }
    mask = 0;
    hi = 0x70004000;
    lo0 = ((addr & 0xFFFFF000) >> 6) | 0x1F;
    lo1 = (((addr + 0x1000) & 0xFFFFF000) >> 6) | 0x1F;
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
