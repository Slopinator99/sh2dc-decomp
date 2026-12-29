/* CFLAGS: -O2,p */
/* fogSetStayPoint (src/Fog/fog.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8;
extern char D_005BA390[];
void fogSetStayPoint(s8 *arg0) {
    vuCopyPoint(D_005BA390, arg0);
}
