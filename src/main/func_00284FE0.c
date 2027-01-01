/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
/* d = s * k */
void func_00284FE0(float *d, float *s, float k) {
    vuScale(d, s, k);
}
