/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

s32 enGetPlayerWeapon();
s32 enFlagSetNoDamage();
s32 enFlagResetNoDamage();

void enREDCheckPlayerWeapon(EnLOCAL_DATA *arg0) {
    s32 temp_v0;
    s8 temp_a0;

    temp_a0 = arg0->sslv;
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
