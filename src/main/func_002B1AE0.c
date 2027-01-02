/* CC: ee-gcc -O2 -G0 --as296 */
/* DIntr (kernel): named after the public Sony SDK function that does the same */
#include "ee_kernel_inline.h"

int DIntr(void) {
    int enabled;

    MFC0(enabled, 12);
    enabled &= STATUS_EIE;
    if (enabled) {
        do {
            DI();
            SYNCP();
        } while (eeStatusEnabled());
    }
    return enabled != 0;
}
