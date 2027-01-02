/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

f32 shSinF(f32);
f32 shCosF(f32);

/* What the code shows of this data; names of the fields are ours. */
void vwAngleToVector(s8 *arg0, Vec2Xy *arg1, f32 fparg0) {
    f32 temp_f20;

    temp_f20 = fparg0 * shCosF(arg1->x);
    ((f32 *)arg0)[1] = -fparg0 * shSinF(arg1->x);
    ((f32 *)arg0)[0] = temp_f20 * shSinF(arg1->y);
    ((f32 *)arg0)[2] = temp_f20 * shCosF(arg1->y);
}
