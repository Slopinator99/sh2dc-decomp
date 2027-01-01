/* CFLAGS: -O1,p */
#pragma opt_common_subs on
#include "types.h"
#include "sh2_types.h"

typedef union { __int128 q; f32 f[4]; } V4;
void fog_init_part_sub(FOG_PART_DATA *);
f32 shRandF(void);
extern FOG_PART_DATA D_005A4590[];
extern V4 D_005BA3B0;
extern f32 D_005BA3C0;
extern f32 D_005BA3C4;
extern s16 D_005BA3E4;

void fogInitParticle(void) {
    s32 n;
    FOG_PART_DATA *p;

    p = D_005A4590;
    n = D_005BA3E4;
    while (n > 0) {
        fog_init_part_sub(p++);
        n--;
    }
    *(__int128 *)&D_005BA3B0 = 0;
    D_005BA3B0.f[2] = -1.0f;
    D_005BA3C0 = shRandF();
    D_005BA3C4 = shRandF();
}
