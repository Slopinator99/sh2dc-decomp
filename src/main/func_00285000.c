/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
/* d = s / |s| */
void func_00285000(float *d, float *s) {
    vuNormalize(d, s);
}
