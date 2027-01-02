/* EnemySCUFunction (src/Chacter/m3_scu.c, beta debug symbols, fill) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"

void EnemySCUInit(SubCharacter *);
s32 PlayerNowDemoEventMode(void);
void SCAnimeTypeSwitch(SubCharacter *, s32);
void shCharacterEnemySCUAnimeSetP(SubCharacter *, s32, s32);
s32 enemyGetFreeWork(s32);
void enemyInitWork(s32, SubCharacter *);
void charaSetNoAnimeFlag(SubCharacter *, s32);

#ifndef VERSION_2001
#pragma peephole off
#endif
void EnemySCUFunction(SubCharacter *arg0) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 rot[4] __attribute__((aligned(16)));
    SubCharacter *h;
    register f32 *s;
    register f32 *d;
    s32 r;

    h = arg0;
    switch (arg0->step) {
    case 0:
        if (!(h->battle.status & 0x400)) {
            break;
        }
        d = pos;
        s = &h->pos.x;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        d = rot;
        s = &h->rot.x;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        EnemySCUInit(h);
        if (PlayerNowDemoEventMode() == 0) {
            SCAnimeTypeSwitch(h, 1);
            shCharacterEnemySCUAnimeSetP(h, 0x138A, 1);
            if (h->status & 4) {
                r = enemyGetFreeWork(1);
                if (r != 0) {
                    h->enemy_p = (void *)r;
                    enemyInitWork(r, h);
                } else {
                    h->enemy_p = (void *)0;
                }
            }
        }
        charaSetNoAnimeFlag(h, 1);
        d = &h->pos.x;
        s = pos;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        d = &h->rot.x;
        s = rot;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        h->step++;
        break;
    case 1:
        break;
    }
}
