/* CC: ee-gcc -O2 -G0 --as296 */
/* DisableIntc (kernel): named after the public Sony SDK function that does the same */
#include "ee_kernel_inline.h"

int _DisableIntc(int);
int DisableIntc(int cause) {
    int enabled, r;

    MFC0(enabled, 12);
    enabled &= STATUS_EIE;
    if (enabled) DIntr();
    r = _DisableIntc(cause);
    SYNC();
    if (enabled) EIntr();
    return r;
}
