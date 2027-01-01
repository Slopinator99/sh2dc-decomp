/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_002BDDC0();

s32 WaveArea_CurrentArea_CollisionCheck(s32 arg0, s8 *arg1) {
    struct { f32 f30; u8 p34[4]; f32 f38; } sp30_s;
    s32 var_s0;

    var_s0 = 0;
    func_002BDDC0(&sp30_s.f30, arg0, arg1);
    if ((0.0f < sp30_s.f30) && (sp30_s.f30 < M2C_FIELD(arg1, f32 *, 0x10)) && (0.0f < sp30_s.f38) && (sp30_s.f38 < M2C_FIELD(arg1, f32 *, 0x18))) {
        var_s0 = 1;
    }
    return var_s0;
}
