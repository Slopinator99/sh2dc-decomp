/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}
s32 vcSetProjectionValue(f32, s32, s32, void *);
extern u8 D_012361E0;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x48];
    /* 0x48 */ u8 x48;
    s8 p49[0x7];
    /* 0x50 */ u8 x50;
} Unk243BD0;
typedef struct {
    s8 p00[0x60];
    /* 0x60 */ f32 x60;
} Unk243BD0_2;
void vcChangeProjByDist(s8 **arg0, f32 fparg0) {
    f32 var_f1;
    s32 temp_a1;
    Unk243BD0 *temp_a2;

    temp_a2 = (Unk243BD0 *)*arg0;
    if ((temp_a2->x48 == 3) && ((temp_a1 = temp_a2->x50, (temp_a1 == 4)) || (temp_a1 == 5))) {
        #ifndef VERSION_2001
if (D_012361E0 < 0x35) {
            var_f1 = 937.5f;
        } else {
            var_f1 = 812.5f;
        }
#endif
        ((Unk243BD0_2 *)*arg0)->x60 = 448.0f + (1.2f * fabsf(V2001((-437.5f - var_f1) - fparg0, -1375.0f - fparg0)));
        vcSetProjectionValue(((Unk243BD0_2 *)*arg0)->x60, 0, temp_a1, temp_a2);
    }
}
