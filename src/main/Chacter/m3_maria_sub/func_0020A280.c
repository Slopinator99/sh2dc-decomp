/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern SubCharacter *pmaria_sub_status_flag; extern f32 D_011C1D80;
f32 shAngleRegulate(f32);

void MariaBodyAngleCloseToTarget(f32 target) {
    f32 mov;
    f32 d;
    d = shAngleRegulate(pmaria_sub_status_flag->rot.y - target);
    mov = 15.0f * D_011C1D80 * (d / (3.1415927f - 0.05));
    if (d >= 0.0f) {
        if (d - mov <= 0.0f) {
            pmaria_sub_status_flag->rot.y = target;
        } else {
            pmaria_sub_status_flag->rot.y -= mov;
        }
    } else {
        if (d - mov >= 0.0f) {
            pmaria_sub_status_flag->rot.y = target;
        } else {
            pmaria_sub_status_flag->rot.y -= mov;
        }
    }
    pmaria_sub_status_flag->rot.y = shAngleRegulate(pmaria_sub_status_flag->rot.y);
}
