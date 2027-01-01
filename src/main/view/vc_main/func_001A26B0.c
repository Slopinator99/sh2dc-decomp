/* CFLAGS: -O2,p */
/* vcAdjustXzInLimAreaUsingMIN_IN_ROAD_DIST (src/view/vc_main.c, beta debug symbols, align) */
#include "types.h"

typedef struct { f32 min_x; f32 max_x; f32 min_z; f32 max_z; } LimArea;
f32 vcGetMinInRoadDist(void);

void vcAdjustXzInLimAreaUsingMIN_IN_ROAD_DIST(f32 *x, f32 *z, LimArea *a) {
    f32 maxx, maxz, minx, minz;
    f32 px = *x;
    f32 pz = *z;
    f32 d = vcGetMinInRoadDist();

    minx = a->min_x + d;
    maxx = a->max_x - d;
    minz = a->min_z + d;
    maxz = a->max_z - d;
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
