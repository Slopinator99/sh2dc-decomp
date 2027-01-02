/* clCheckHitWallCollision (src/Collision/cl_main.c, beta debug symbols, fill) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "sh2_types.h"
#include "Collision/cl_main_local.h"

void clCheckColumn2WallHit(WallHit *, _CL_HITPOLY_PLANE *, s8 *);
extern HitRec D_004C5EC0[];

#ifndef VERSION_2001
#pragma peephole off
#endif
void clCheckHitWallCollision(s8 *arg0, s32 *count, _CL_HITPOLY_PLANE *walls, s32 *list) {
    WallHit h __attribute__((aligned(16)));
    register f32 *s;
    register f32 *d;

    for (; *list != -1; list++) {
        clCheckColumn2WallHit(&h, &walls[*list], arg0);
        if (h.id != 0) {
            D_004C5EC0[*count].id = h.id;
            D_004C5EC0[*count].x20 = h.x30;
            h.n.i[1] = 0;
            d = D_004C5EC0[*count].nrm;
            s = h.n.f;
            asm {
                lq t7, 0(s)
                sq t7, 0(d)
            }
            (*count)++;
        }
    }
}
