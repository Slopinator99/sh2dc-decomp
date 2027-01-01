/* CFLAGS: -O2,p */
/* SetSmokeDiffusionParam (src/Effect/ef_smoke.c, beta debug symbols, exact) */
#include "Effect/ef_smoke.h"
float shSway1f(float lo, float hi);
float shRandF(void);

static inline float RandBaseRange(float base, float range) {
    return base + range * shRandF();
}

void SetSmokeDiffusionParam(EFCTSmokePlane *p) {
    p->cycle = 5.95f + shSway1f(1.5f, 1.5f);
    p->width_cycle_param = 300.0f * RandBaseRange(1.0f, 1.05f);
    p->height_cycle_param = 300.0f * RandBaseRange(1.05f, 1.0f);
}
