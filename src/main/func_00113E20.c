#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
void *shCharacterGetSubCharacter(s32, s32);
extern void *D_003FF780;

void func_00113E20(f32 *arg0, f32 *arg1) {
    void *var_a0;

    var_a0 = D_003FF780;
    if (M2C_FIELD(var_a0, s32 *, 4) & 0x2000) {
        var_a0 = shCharacterGetSubCharacter(0x103, -1);
        if (var_a0 == NULL) {
            var_a0 = shCharacterGetSubCharacter(0x102, -1);
        }
        if (var_a0 == NULL) {
            var_a0 = D_003FF780;
        }
    }
    *arg0 = M2C_FIELD(var_a0, f32 *, 0x20);
    *arg1 = M2C_FIELD(var_a0, f32 *, 0x28);
}
