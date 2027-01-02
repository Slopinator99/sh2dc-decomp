/* clCheckColumn2ColumnHit (src/Collision/cl_main.c, beta debug symbols, fill) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "Collision/cl_main_local.h"

typedef struct {
    s8 pad0[0x24];
    s32 ny;
} WallHitI;
typedef struct { s8 pad[0x10]; f32 pos[8]; } Col;
s32 clCheckSubColumnToColumn(WallHit *, f32 *, s8 *);
extern HitRec D_004C5EC0[];

#ifndef VERSION_2001
#pragma peephole off
#endif
void clCheckColumn2ColumnHit(s8 *arg0, s32 *count, Col *cols, s32 *list) {
    WallHit h __attribute__((aligned(16)));
    register f32 *s;
    register f32 *d;

    for (; *list != -1; list++) {
        if (clCheckSubColumnToColumn(&h, cols[*list].pos, arg0 + 0x10) == 1) {
            D_004C5EC0[*count].id = 3;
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
