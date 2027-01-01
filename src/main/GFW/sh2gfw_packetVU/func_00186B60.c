/* CFLAGS: -O2,p */
/* sh2gfw_allinit_lightenv (u128 store via mode(TI) typedef) */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));

void sh2gfw_allinit_lightenv(u128 *slv) {
    u32 i;

    for (i = 0; i < 19; i++) {
        *slv = 0;
    }
}
