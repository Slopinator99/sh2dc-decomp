/* CC: ee-gcc -O2 -G0 --as296 */
/* SyncDCache (kernel): named after the public Sony SDK function that does the same */
#include "ee_kernel_inline.h"

void _SyncDCache(unsigned, unsigned);
void SyncDCache(unsigned start, unsigned end) {
    int enabled;

    MFC0(enabled, 12);
    enabled &= STATUS_EIE;
    if (enabled) DIntr();
    _SyncDCache(start & 0xFFFFFFC0, end & 0xFFFFFFC0);
    if (enabled) EIntr();
}
