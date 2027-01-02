/* CFLAGS: -O2,p */
/* mapLightOuterProduct: a name of ours, the original name is not known */
#include "version.h"
#include "sh_vu_inline.h"
/* d = a x b, w = 0 */
void mapLightOuterProduct(float *d, float *a, float *b) {
    vuOuterProduct(d, a, b);
}
