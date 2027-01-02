/* enTY2CtrlWaitNearWall: a name of ours, the original name is not known */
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
s32 enTYUCheckNearWall(Enemy *);
s32 enCheckDamage(Enemy *);
void enTY2CheckCreateCharacter(Enemy *);
void enResetDamage(Enemy *);

#ifndef VERSION_2001
#pragma peephole off
#endif
void enTY2CtrlWaitNearWall(Enemy *arg0) {
    Enemy *e;
    register f32 *s;
    register f32 *d;

    e = arg0;
    if (!arg0->state) {
        if (!enTYUCheckNearWall(e)) {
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
    if (enCheckDamage(e)) {
        enTY2CheckCreateCharacter(e);
        enResetDamage(e);
        return;
    }
    e->flag = 0;
}
