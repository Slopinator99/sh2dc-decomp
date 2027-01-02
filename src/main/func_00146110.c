/* enemyClearCollisionFlag: a name of ours, the original name is not known */
#include "common.h"

void enemyClearCollisionFlag(void *p) { U32(PTR(p, 0x20), 4) &= ~0x10; }
