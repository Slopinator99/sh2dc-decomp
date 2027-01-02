/* CFLAGS: -O2,p */
/* mapLightInnerProduct: a name of ours, the original name is not known */
#include "version.h"
#include "sh_vu_inline.h"
/* a.x * b.x + a.y * b.y + a.z * b.z */
float mapLightInnerProduct(float *a, float *b) {
    return vuInnerProduct(a, b);
}
