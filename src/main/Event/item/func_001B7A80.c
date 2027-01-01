/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

int ItemUse();
int ItemWeaponShoot();
extern u32 D_01137C60[];
extern u8 D_01137C89;
extern u16 D_01137C6C[];

s32 ItemWeaponShoot(s32 kind, s32 use) {
    s32 var_s0;

    var_s0 = kind;
    if (var_s0 == 0) {
        var_s0 = D_01137C89;
    }
    if (V2001((var_s0 != 0xC) &&, ) (var_s0 != 0xA) && (var_s0 != 8) && (var_s0 != 6) && (var_s0 != 4)) {
        return 1;
    }
    if (!((D_01137C60[var_s0 >> 5] >> (var_s0 & 0x1F)) & 1)) {
        return 0;
    }
    if (use != 0) {
        ItemUse(var_s0);
    }
    return D_01137C6C[var_s0];
}
