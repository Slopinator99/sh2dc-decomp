/* enBOSCheckFloor (src/Enemy/en_bos.c, beta debug symbols, align) */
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
extern f32 D_002D2D50[4];
extern f32 D_002D2D5C;
extern f32 D_002D2D60[4];
extern f32 D_002D2D6C;

#pragma peephole off
s32 enBOSCheckFloor(Enemy *arg0) {
    register f32 *a;
    register f32 *b;
    register f32 r;

    a = V2001(arg0->model->pos, (f32 *)arg0->model);
    b = D_002D2D50;
    asm {
        lwc1 r, V2001(0, 0x20)(a)
        lwc1 f8, 0(b)
        lwc1 f9, V2001(8, 0x28)(a)
        lwc1 f10, 8(b)
        sub.s r, r, f8
        sub.s f9, f9, f10
        mula.s r, r
        madd.s r, f9, f9
        sqrt.s r, r
    }
    if (r < D_002D2D5C) {
        goto hit;
    }
    b = D_002D2D60;
    asm {
        lwc1 r, V2001(0, 0x20)(a)
        lwc1 f8, 0(b)
        lwc1 f9, V2001(8, 0x28)(a)
        lwc1 f10, 8(b)
        sub.s r, r, f8
        sub.s f9, f9, f10
        mula.s r, r
        madd.s r, f9, f9
        sqrt.s r, r
    }
    if (r < D_002D2D6C) {
hit:
        return 1;
    }
    return 0;
}
