/* CFLAGS: -O1,p */
#include "types.h"

f32 shSinF(f32);
f32 shCosF(f32);

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ f32 x00;
    /* 0x04 */ f32 x04;
} Unk1A5CC0;
void vwAngleToVector(s8 *arg0, Unk1A5CC0 *arg1, f32 fparg0) {
    f32 temp_f20;

    temp_f20 = fparg0 * shCosF(arg1->x00);
    ((f32 *)arg0)[1] = -fparg0 * shSinF(arg1->x00);
    ((f32 *)arg0)[0] = temp_f20 * shSinF(arg1->x04);
    ((f32 *)arg0)[2] = temp_f20 * shCosF(arg1->x04);
}
