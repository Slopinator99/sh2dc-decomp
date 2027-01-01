/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enGetPlayerWeapon();
s32 enFlagSetNoDamage();
s32 enFlagResetNoDamage();

void enREDCheckPlayerWeapon(s8 *arg0) {
    s32 temp_v0;
    s8 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s8 *, 4);
    if (temp_a0 != 2) {
        temp_v0 = enGetPlayerWeapon(temp_a0);
        switch (temp_v0) {
        case 0:
        case 1:
        case 5:
        case 4:
            enFlagSetNoDamage(arg0);
            break;
        default:
            enFlagResetNoDamage(arg0);
            break;
        }
    }
}
