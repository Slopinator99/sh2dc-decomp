/* CC: ee-gcc -O2 -G0 --as296 */
/* EnableIntc (kernel): named after the public Sony SDK function that does the same */
#include "ee_kernel_inline.h"

int _EnableIntc(int);
int EnableIntc(int cause) {
    int enabled, r;

    MFC0(enabled, 12);
    enabled &= STATUS_EIE;
    if (enabled) DIntr();
    r = _EnableIntc(cause);
    SYNC();
    if (enabled) EIntr();
    return r;
}
