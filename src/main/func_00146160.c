/* enemyClearDownFlags: a name of ours, the original name is not known */
#include "common.h"

void enemyClearDownFlags(void *p) {
    U32(PTR(p, 0x20), 4) &= ~0x10;
    U32(PTR(p, 0x20), 0x170) &= ~0x400;
}
