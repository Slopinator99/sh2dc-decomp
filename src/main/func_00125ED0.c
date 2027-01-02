/* CFLAGS: -O2,p */
/* targetDistance: a name of ours, the original name is not known */
#include "version.h"
#include "sh_vu_inline.h"
/* distance of two points */
float targetDistance(float *a, float *b) {
    return vuDist(a, b);
}
