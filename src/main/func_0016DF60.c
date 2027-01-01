#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"

typedef struct {
    s8 pad[0x20];
    f32 pos[4];
} Model;
typedef struct {
    s8 pad0[3];
    s8 state;
    s8 pad4[4];
    s8 flag;
    s8 pad9[0x17];
    Model *model;
    s8 pad24[0x9C];
    f32 pos[4];
} Enemy;
s32 func_0016C7F0(Enemy *);
s32 func_001451B0(Enemy *);
void func_0016E290(Enemy *);
void func_001453F0(Enemy *);

#ifndef VERSION_2001
#pragma peephole off
#endif
void func_0016DF60(Enemy *arg0) {
    Enemy *e;
    register f32 *s;
    register f32 *d;

    e = arg0;
    if (!arg0->state) {
        if (!func_0016C7F0(e)) {
            return;
        }
        s = e->model->pos;
        d = e->pos;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        e->state++;
    }
    if (func_001451B0(e)) {
        func_0016E290(e);
        func_001453F0(e);
        return;
    }
    e->flag = 0;
}
