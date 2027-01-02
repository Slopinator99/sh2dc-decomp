/* CFLAGS: -O2,p --orig-mfc1 */
/* enSCUGetCrawlSpeed: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
#include "vector_types.h"

#define M2C_BITWISE(t, e) ((t)(e))
#pragma fast_fptosi on
s32 enGetMode();

extern Float5 D_002D4420 __attribute__((aligned(16)));

/* What the code shows of this data; names of the fields are ours. */
f32 enSCUGetCrawlSpeed(s8 *arg0) {
    Float5 t __attribute__((aligned(16))) = D_002D4420;
    f32 s;

    s = t.v[enGetMode(&t)];
    s *= 0.75f + ((SubCharacter *)((s8 *)((EnLOCAL_DATA *)arg0)->scp))->battle.hp_rate / 400.0f;
#ifndef VERSION_2001
    if (arg0[4] & 0x20) {
        s *= 0.4f;
    }
#endif
    ((EnLOCAL_DATA *)arg0)->anim_s = M2C_BITWISE(s16, (4096.0f * s));
    return 1500.0f * s;
}
