/* CC: ee-gcc -O2 -G0 --as296 */
/* DisableDmac (kernel): named after the public Sony SDK function that does the same */
#include "ee_kernel_inline.h"

int _DisableDmac(int);
int DisableDmac(int cause) {
    int enabled, r;

    MFC0(enabled, 12);
    enabled &= STATUS_EIE;
    if (enabled) DIntr();
    r = _DisableDmac(cause);
    SYNC();
    if (enabled) EIntr();
    return r;
}
