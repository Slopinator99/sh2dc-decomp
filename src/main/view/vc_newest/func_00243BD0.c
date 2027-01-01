/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}
s32 vcSetProjectionValue(f32, s32, s32, void *);
extern u8 D_012361E0;

void vcChangeProjByDist(s8 **arg0, f32 fparg0) {
    f32 var_f1;
    s32 temp_a1;
    s8 *temp_a2;

    temp_a2 = *arg0;
    if ((M2C_FIELD(temp_a2, u8 *, 0x48) == 3) && ((temp_a1 = M2C_FIELD(temp_a2, u8 *, 0x50), (temp_a1 == 4)) || (temp_a1 == 5))) {
        #ifndef VERSION_2001
if (D_012361E0 < 0x35) {
            var_f1 = 937.5f;
        } else {
            var_f1 = 812.5f;
        }
#endif
        M2C_FIELD(*arg0, f32 *, 0x60) = 448.0f + (1.2f * fabsf(V2001((-437.5f - var_f1) - fparg0, -1375.0f - fparg0)));
        vcSetProjectionValue(M2C_FIELD(*arg0, f32 *, 0x60), 0, temp_a1, temp_a2);
    }
}
