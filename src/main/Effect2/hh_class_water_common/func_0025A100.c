/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

s32 sceVu0SubVector();

s32 WaveArea_CurrentArea_CollisionCheck(s32 arg0, WaveArea_Infomeation *arg1) {
    struct { f32 f30; u8 p34[4]; f32 f38; } sp30_s;
    s32 var_s0;

    var_s0 = 0;
    sceVu0SubVector(&sp30_s.f30, arg0, arg1);
    if ((0.0f < sp30_s.f30) && (sp30_s.f30 < arg1->Grid_WH[0]) && (0.0f < sp30_s.f38) && (sp30_s.f38 < arg1->Grid_WH[2])) {
        var_s0 = 1;
    }
    return var_s0;
}
