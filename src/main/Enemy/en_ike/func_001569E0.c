/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enCheckDamage();
void enInitPath(void *, f32);
s32 enIKECheckNearPlayer();
s32 func_00157EF0();
s32 enIKESoundSwing();
f32 shSinF(f32);
s32 shRandI();
f32 shGetDT();

void enIKECtrlSwing(s8 *arg0) {
    f32 var_f20;
    f32 c;
    s32 k;
    s32 s;
    s8 temp_v1;
    s32 var_s0;
    s8 *sc;

    if (enCheckDamage() != 0) {
        M2C_FIELD(arg0, s8 *, 2) = 9;
        M2C_FIELD(arg0, s8 *, 3) = 0;
        return;
    }
    if (M2C_FIELD(arg0, s8 *, 3) == 0) {
        func_00157EF0(arg0, 1);
        sc = M2C_FIELD(arg0, s8 **, 0x20);
        enInitPath(arg0 + 0x24, M2C_FIELD(sc, f32 *, 0x34));
        M2C_FIELD(arg0, s8 *, 0xDC) = (shRandI() >> 0xA) & 1;
        M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
        M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
    }
    var_s0 = M2C_FIELD(arg0, s8 *, 0xDC);
    if (!(M2C_FIELD(arg0, s8 *, 3) & 1)) {
        var_s0 ^= 1;
    }
    var_f20 = M2C_FIELD(arg0, f32 *, 0xD0) + (3.1415927f * shGetDT());
    M2C_FIELD(arg0, f32 *, 0xD0) = var_f20;
    temp_v1 = M2C_FIELD(arg0, s8 *, 3);
    switch (temp_v1) {
    case 1:
    case 4:
        if (!(var_f20 <= (c = 1.5707964f))) {
            M2C_FIELD(arg0, f32 *, 0xD0) = M2C_FIELD(arg0, f32 *, 0xD0) - c;
            M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
            s = M2C_FIELD(arg0, s8 *, 3);
            if (s == (k = 2)) {
                enIKESoundSwing(arg0);
            } else {
                var_f20 = 0.0f;
                M2C_FIELD(arg0, s8 *, 2) = k;
                M2C_FIELD(arg0, s8 *, 3) = 0;
            }
        }
        var_f20 = 0.17453292f * shSinF(2.0f * var_f20);
        break;
    case 2:
    case 3:
        if (!(var_f20 <= (c = 3.1415927f))) {
            M2C_FIELD(arg0, f32 *, 0xD0) = M2C_FIELD(arg0, f32 *, 0xD0) - c;
            M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
            if (M2C_FIELD(arg0, s8 *, 3) == 3) {
                enIKESoundSwing(arg0);
            }
        }
        var_f20 = 0.6981317f * shSinF(var_f20);
        break;
    }
    if (var_s0 != 0) {
        var_f20 = -var_f20;
    }
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x30) = var_f20;
    M2C_FIELD(arg0, f32 *, 0x74) = var_f20;
    enIKECheckNearPlayer(arg0);
}
