/* CC: ee-gcc -O2 -G0 */
/* 2001 releases only. newlib signal.c signal. */
#include "types.h"

struct _reent;
extern struct _reent *D_003AE98C; /* _impure_ptr */
void *func_2001_001EC070(struct _reent *, s32, void *);

void *func_2001_001EC2D0(s32 sig, void *func) {
    return func_2001_001EC070(D_003AE98C, sig, func);
}
