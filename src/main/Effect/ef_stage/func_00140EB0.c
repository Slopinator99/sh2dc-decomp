/* CFLAGS: -O2,p */
#pragma opt_common_subs on
#include "types.h"

typedef struct { s8 pad[0x30]; u8 c[4]; s8 pad2[0x1C]; s16 h; s8 pad3[0xE]; } T;
s32 EfctMalloc();
s32 EfctFree();
s32 SetEffectVertexGunFire(s32, s32, f32, f32, f32);

s32 InitEffectVertexGunFire(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2, u8 *arg1, s32 *arg2) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 var_a1;

    temp_a0 = *arg2;
    if (temp_a0 != 0) {
        EfctFree(temp_a0);
        *arg2 = 0;
    }
    *arg2 = EfctMalloc(0x1200);
    temp_a1 = *arg2;
    if (temp_a1 == 0) {
        return 0;
    }
    SetEffectVertexGunFire(arg0, temp_a1, fparg0, fparg1, fparg2);
    var_a1 = 0;
    while (var_a1 < 0x30) {
        (*(T **)arg2)[var_a1].c[0] = arg1[0];
        (*(T **)arg2)[var_a1].c[1] = arg1[1];
        (*(T **)arg2)[var_a1].c[2] = arg1[2];
        (*(T **)arg2)[var_a1].c[3] = arg1[3];
        (*(T **)arg2)[var_a1].h = 1;
        var_a1 += 1;
    }
    return 0x30;
}
