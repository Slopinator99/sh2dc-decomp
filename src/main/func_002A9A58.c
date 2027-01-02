/* CC: ee-gcc -O2 -G0 --as296 */
/* InvalidDCache (kernel): named after the public Sony SDK function that does the same */
#include "ee_kernel_inline.h"

void _InvalidDCache(unsigned, unsigned);
void InvalidDCache(unsigned start, unsigned end) {
    int enabled;

    MFC0(enabled, 12);
    enabled &= STATUS_EIE;
    if (enabled) DIntr();
    _InvalidDCache(start & 0xFFFFFFC0, end & 0xFFFFFFC0);
    if (enabled) EIntr();
}
