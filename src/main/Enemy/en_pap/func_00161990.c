/* CFLAGS: -O2,p --orig-mfc1 */
#include "types.h"
#include "enemy_work.h"
#include "vector_types.h"

#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)

#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
#pragma fast_fptosi on
s32 enGetMode();

extern Float5 D_002D3BC0 __attribute__((aligned(16)));

f32 enPAPGetWalkSpeed(EnLOCAL_DATA *arg0) {
    Float5 t __attribute__((aligned(16))) = D_002D3BC0;
    f32 s;

    s = t.v[enGetMode(&t)];
    s *= 0.5f + arg0->scp->battle.hp_rate / 200.0f;
    if (((s8 *)arg0)[4] == 1) {
        s *= 0.5f;
    }
    arg0->anim_s = M2C_BITWISE(s16, (4096.0f * s));
    return s;
}
