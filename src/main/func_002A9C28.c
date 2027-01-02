/* CC: ee-gcc -O2 -G0 --as296 */
/* EnableDmac (kernel): named after the public Sony SDK function that does the same */
#include "ee_kernel_inline.h"

int _EnableDmac(int);
int EnableDmac(int cause) {
    int enabled, r;

    MFC0(enabled, 12);
    enabled &= STATUS_EIE;
    if (enabled) DIntr();
    r = _EnableDmac(cause);
    SYNC();
    if (enabled) EIntr();
    return r;
}
