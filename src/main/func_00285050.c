/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
/* a.x * b.x + a.y * b.y + a.z * b.z */
float func_00285050(float *a, float *b) {
    return vuInnerProduct(a, b);
}
