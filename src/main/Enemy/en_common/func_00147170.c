/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

f32 shAngleRegulate(f32);
f32 shGetDT();

void enMoveAngle(EnPATH_DATA *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 var_f20;
    f32 temp_f21;

    temp_f21 = 60.0f * fparg0 * shGetDT();
    var_f20 = arg0->markangle;
    temp_f0 = shAngleRegulate(var_f20 - arg0->angle);
    if (temp_f0 < -temp_f21) {
        var_f20 = arg0->angle - temp_f21;
    } else if (!(temp_f0 <= temp_f21)) {
        var_f20 = arg0->angle + temp_f21;
    }
    arg0->angle = shAngleRegulate(var_f20);
}
