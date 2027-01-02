/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh2_types.h"

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}
s32 vcSetProjectionValue(f32, s32, s32, void *);
extern u8 D_012361E0;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x48];
    /* 0x48 */ u8 area_size_type;
    s8 p49[0x7];
    /* 0x50 */ u8 mv_y_type;
} RoadFlags;
void vcChangeProjByDist(s8 **arg0, f32 fparg0) {
    f32 var_f1;
    s32 temp_a1;
    RoadFlags *temp_a2;

    temp_a2 = (RoadFlags *)*arg0;
    if ((temp_a2->area_size_type == 3) && ((temp_a1 = temp_a2->mv_y_type, (temp_a1 == 4)) || (temp_a1 == 5))) {
        #ifndef VERSION_2001
if (D_012361E0 < 0x35) {
            var_f1 = 937.5f;
        } else {
            var_f1 = 812.5f;
        }
#endif
        ((_VC_ROAD_DATA *)*arg0)->projection = 448.0f + (1.2f * fabsf(V2001((-437.5f - var_f1) - fparg0, -1375.0f - fparg0)));
        vcSetProjectionValue(((_VC_ROAD_DATA *)*arg0)->projection, 0, temp_a1, temp_a2);
    }
}
