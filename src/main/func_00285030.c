/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
/* d = a x b, w = 0 */
void func_00285030(float *d, float *a, float *b) {
    vuOuterProduct(d, a, b);
}
