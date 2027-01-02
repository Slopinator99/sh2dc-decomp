/* CC: ee-gcc -O2 -G0 --as296 */
/* sbrk (libc-glue): named after the public library source */
#include "ee_kernel_inline.h"

extern char *D_003B09F4;
int *__errno(void);
char *EndOfHeap(void);
char *sbrk(int n) {
    int enabled;
    char *p;

    MFC0(enabled, 12);
    enabled &= STATUS_EIE;
    if (enabled) {
    again:
        DI();
        SYNCP();
        if (eeStatusEnabled()) goto again;
    }
    p = D_003B09F4 + n;
    if (EndOfHeap() < p) {
        *__errno() = 12; /* ENOMEM */
        if (enabled) EI();
        return (char *)-1;
    }
    {
        char *old = D_003B09F4;

        D_003B09F4 = p;
        if (enabled) EI();
        return old;
    }
}
