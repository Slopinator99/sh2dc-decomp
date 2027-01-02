/* CFLAGS: -O2,p */
/* mapLightAddVector: a name of ours, the original name is not known */
#include "version.h"
#include "sh_vu_inline.h"
/* d = a + b */
void mapLightAddVector(float *d, float *a, float *b) {
    vuAdd(d, a, b);
}
