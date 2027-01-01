/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
/* d = a + b */
void func_00284FC0(float *d, float *a, float *b) {
    vuAdd(d, a, b);
}
