/* enSCUCheckUpper: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

s32 enSCUCheckCeilingAt(EnLOCAL_DATA *, f32 *);

#ifndef VERSION_2001
#pragma peephole off
#endif
s32 enSCUCheckUpper(EnLOCAL_DATA *arg0) {
    EnLOCAL_DATA *e;
    f32 p[4] __attribute__((aligned(16)));
    register f32 *s;
    register f32 *d;

    e = arg0;
    if (enSCUCheckCeilingAt(arg0, &arg0->scp->pos.x)) {
        return 1;
    }
    s = &e->scp->pos.x;
    d = p;
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
    p[0] -= 150.0f;
    if (enSCUCheckCeilingAt(e, d)) {
        return 1;
    }
    p[0] = 150.0f + e->scp->pos.x;
    if (enSCUCheckCeilingAt(e, p)) {
        return 1;
    }
    p[0] = e->scp->pos.x;
    p[2] -= 150.0f;
    if (enSCUCheckCeilingAt(e, p)) {
        return 1;
    }
    p[2] = 150.0f + e->scp->pos.z;
    if (enSCUCheckCeilingAt(e, p)) {
        return 1;
    }
    return 0;
}
