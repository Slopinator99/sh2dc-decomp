/* CFLAGS: -O2,p */
/* mapLightScaleVector: a name of ours, the original name is not known */
#include "version.h"
#include "sh_vu_inline.h"
/* d = s * k */
void mapLightScaleVector(float *d, float *s, float k) {
    vuScale(d, s, k);
}
