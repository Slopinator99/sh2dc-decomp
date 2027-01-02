/* enTY2InitData (src/Enemy/en_tyu.c, beta debug symbols, align) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"

typedef struct {
    s8 pad0[0x20];
    f32 pos[4];
    s8 pad30[0xD0];
    s32 kind;
    s8 pad104[0x60];
    s32 battle_hp;
    s8 pad168[4];
    s32 battle_hp_rate;
} Model;
typedef struct {
    s8 b0;
    s8 b1;
    s8 b2;
    s8 b3;
    s8 b4;
    s8 b5;
    s8 pad6[0xA];
    s32 flag;
    s8 pad14[0xC];
    Model *model;
    s8 pad24[0x2C];
    s32 endurance;
    s8 pad54[0x6C];
    f32 pos[4];
} Enemy;
void enSetSize(Enemy *, f32, f32, f32, f32);
void enSetHP(f32, f32, Enemy *);
void enFlagSetRotFloor(Enemy *);

#ifndef VERSION_2001
#pragma peephole off
#endif
void enTY2InitData(Enemy *arg0) {
    Enemy *e;
    register f32 *s;
    register f32 *d;

    e = arg0;
    arg0->b1 = 1;
    enSetSize(arg0, 100.0f, 150.0f, 75.0f, 100.0f);
    e->b5 = 1;
    enSetHP(1.0f, 1.0f, e);
    e->flag = 0x410;
    switch (e->model->kind) {
    case 5:
        e->b2 = 3;
        e->b3 = 0;
        e->flag = 0x408;
        e->endurance = 0;
        e->model->battle_hp_rate = 0;
        e->model->battle_hp = 0;
        break;
    case 1:
    case 3:
        e->b2 = 1;
        e->b3 = 0;
        break;
    case 4:
        e->b2 = 2;
        e->b3 = 0;
        break;
    default:
        e->b2 = 0;
        e->b3 = 0;
        asm { nop }
        break;
    }
    s = e->model->pos;
    d = e->pos;
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
    enFlagSetRotFloor(e);
}
