/* SetSparksSize (src/Effect/ef_sparks.c, beta debug symbols, exact) */
#include "types.h"

f32 shRandF();

void SetSparksSize(f32 *arg0, f32 *arg1) {
    *arg0 = 20.0f + (5.0f * shRandF());
    *arg1 = 20.0f + (5.0f * shRandF());
}
