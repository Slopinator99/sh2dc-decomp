/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct { V4 m[4]; } M4;
void func_002BDBB8(M4 *, void *, void *);
void HH_Effect_Object_Ground_Impact_Post_forEnemy(V4 *, s32);
void shEnemySCU_EffectFoot(s8 *dp, s32 side) {
    M4 m;
    s32 n;
    s32 i;
    s8 *j;

    n = side != 0 ? 0x14 : 0x15;
    j = M2C_FIELD(dp, s8 **, 0xA0);
    for (i = 0; i < n; i++) {
        j = *(s8 **)j;
    }
    func_002BDBB8(&m, dp + 0x60, j + 0x10);
    m.m[3].y += 50.0f;
    HH_Effect_Object_Ground_Impact_Post_forEnemy(&m.m[3], side);
}
