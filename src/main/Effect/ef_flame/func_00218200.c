/* EnlargeFlameSize (src/Effect/ef_flame.c, beta debug symbols, exact) */
#include "types.h"

void EnlargeFlameSize(f32 *arg0, f32 *arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    if (fparg0 <= fparg3) {
        *arg0 *= 1.0f + ((fparg1 - 1.0f) * fparg0);
    } else {
        *arg0 *= 1.0f + ((fparg1 - 1.0f) * fparg3);
    }
    if (fparg0 <= fparg4) {
        *arg1 *= 1.0f + ((fparg2 - 1.0f) * fparg0);
        return;
    }
    *arg1 *= 1.0f + ((fparg2 - 1.0f) * fparg4);
}
