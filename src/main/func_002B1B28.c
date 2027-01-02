/* CC: ee-gcc -O2 -G0 --as296 */
/* EIntr (kernel): named after the public Sony SDK function that does the same */
#include "ee_kernel_inline.h"

int EIntr(void) {
    int enabled;

    MFC0(enabled, 12);
    enabled &= STATUS_EIE;
    EI();
    return enabled != 0;
}
