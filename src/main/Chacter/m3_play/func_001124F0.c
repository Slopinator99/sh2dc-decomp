/* CFLAGS: -O1,p */
#pragma opt_common_subs on
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s8 *shCharacterGetSubCharacter(s32, s32);
extern s8 *D_003FF780;

typedef struct { s32 w[16]; } B64;
void GetPlayerPartsLocalMatrix(s8 *arg0, s32 arg1) {
    s32 var_a0_2;
    s32 temp_v1;
    s8 *var_s0;
    s32 temp_a0;
    s32 var_a1_2;
    s8 *var_a2;
    s32 *var_a1;
    s8 *var_a0;

    var_s0 = arg0;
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
    if (var_a0 != NULL) {
        var_a1 = M2C_FIELD(var_a0, s32 **, 0xA0);
        var_a0_2 = 0;
        while (var_a0_2 < arg1) {
            var_a1 = (int *)(*var_a1);
            var_a0_2 += 1;
        }
        *(B64 *)arg0 = *(B64 *)((s8 *)var_a1 + 0x10);
    }
}
