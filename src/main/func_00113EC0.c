/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
float shAngleRegulate(float);
extern float D_003FFD10;

#define F(o) M2C_FIELD(p, f32 *, o)
void func_00113EC0(s8 *p) {
    f32 a;
    f32 r;
    f32 z;

    a = shAngleRegulate(F(0x34) - F(0xB8));
    r = a / 3.0915927410125734 * (20.0f * D_003FFD10);
    z = 0.0f;
    if (!(a < z)) {
        if (a - r <= z) {
            F(0x34) = F(0xB8);
        } else {
            F(0x34) -= r;
        }
    } else {
        if (!(a - r < z)) {
            F(0x34) = F(0xB8);
        } else {
            F(0x34) -= r;
        }
    }
    F(0x34) = shAngleRegulate(F(0x34));
}
