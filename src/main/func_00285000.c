/* CFLAGS: -O2,p */
/* mapLightNormalize: a name of ours, the original name is not known */
#include "version.h"
#include "sh_vu_inline.h"
/* d = s / |s| */
void mapLightNormalize(float *d, float *s) {
    vuNormalize(d, s);
}
