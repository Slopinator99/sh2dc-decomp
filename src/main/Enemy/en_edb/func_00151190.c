/* enEDBCheckArriveCorner (src/Enemy/en_edb.c, beta debug symbols, gap) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"

typedef struct {
    s8 pad[0x20];
    f32 pos[4];
} Model;
typedef struct {
    s8 pad[0x20];
    Model *model;
} Enemy;
extern f32 D_002D2F50[][4];

#ifndef VERSION_2001
#pragma peephole off
#endif
s32 enEDBCheckArriveCorner(Enemy *arg0) {
    u32 i;
    register f32 *a;
    register f32 *b;
    register f32 r;

    for (i = 0; i < 6; i++) {
        b = arg0->model->pos;
        a = D_002D2F50[i];
        asm {
            lwc1 r, 0(a)
            lwc1 f8, 0(b)
            lwc1 f9, 8(a)
            lwc1 f10, 8(b)
            sub.s r, r, f8
            sub.s f9, f9, f10
            mula.s r, r
            madd.s r, f9, f9
            sqrt.s r, r
        }
        if (r < 150.0f) {
            return i;
        }
    }
    return -1;
}
