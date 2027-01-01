/* CFLAGS: -O2,p */
/* vcAdjustXzInLimAreaUsingMIN_IN_ROAD_DIST (src/view/vc_main.c, beta debug symbols, align) */
#include "types.h"
#include "sh2_types.h"

f32 vcGetMinInRoadDist(void);

void vcAdjustXzInLimAreaUsingMIN_IN_ROAD_DIST(f32 *x, f32 *z, _VC_LIMIT_AREA *a) {
    f32 maxx, maxz, minx, minz;
    f32 px = *x;
    f32 pz = *z;
    f32 d = vcGetMinInRoadDist();

    minx = a->min_hx + d;
    maxx = a->max_hx - d;
    minz = a->min_hz + d;
    maxz = a->max_hz - d;
    if (minx > maxx) {
        minx = maxx = (minx + maxx) / 2.0f;
    }
    if (minz > maxz) {
        minz = maxz = (minz + maxz) / 2.0f;
    }
    minx = (px < minx) ? minx : ((px > maxx) ? maxx : px);
    minz = (pz < minz) ? minz : ((pz > maxz) ? maxz : pz);
    *x = minx;
    *z = minz;
}
