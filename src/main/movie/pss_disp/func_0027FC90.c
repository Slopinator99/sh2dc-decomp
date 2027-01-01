/* CFLAGS: -O1,p */
#include "types.h"

void clearFinish(void) {
    *(volatile u64 *)0x12001000 = *(volatile u64 *)0x12001000 | 2;
}
