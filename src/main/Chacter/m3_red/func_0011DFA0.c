/* EnemyREDFunction (src/Chacter/m3_red.c, beta debug symbols, align) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"

#define NULL ((void *)0)

void enemyAlwaysZero(SubCharacter *);
s32 PlayerNowDemoEventMode(void);
void SCAnimeTypeSwitch(SubCharacter *, s32);
void shCharacterEnemyREDAnimeSetP(SubCharacter *, s32, s32);
void *enemyGetFreeWork(s32);
void enemyInitWork(void *, SubCharacter *);
void charaSetNoAnimeFlag(SubCharacter *, s32);
s32 shCharacterGetSubCharacter(s32, s32);

#ifndef VERSION_2001
#pragma peephole off
#endif
void EnemyREDFunction(SubCharacter *arg0) {
    SubCharacter *e;
    f32 p[4] __attribute__((aligned(16)));
    f32 r[4] __attribute__((aligned(16)));
    register f32 *d;
    register f32 *s;
    void *fx;

    e = arg0;
    switch (arg0->step) {
    case 0:
        if (!(e->battle.status & 0x400)) {
            break;
        }
        d = p;
        s = &e->pos.x;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        d = r;
        s = &e->rot.x;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        enemyAlwaysZero(arg0);
        if (PlayerNowDemoEventMode() == 0) {
            SCAnimeTypeSwitch(e, 1);
            shCharacterEnemyREDAnimeSetP(e, 0x189D, 1);
            if (e->status & 4) {
                fx = enemyGetFreeWork(4);
                if (fx != NULL) {
                    e->enemy_p = fx;
                    enemyInitWork(fx, e);
                } else {
                    e->enemy_p = NULL;
                }
            }
            e->battle.target = (SubCharacter *)shCharacterGetSubCharacter(0x100, -1);
        }
        charaSetNoAnimeFlag(e, 1);
        d = &e->pos.x;
        s = p;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        d = &e->rot.x;
        s = r;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        e->step++;
        break;
    case 1:
        break;
    }
}
