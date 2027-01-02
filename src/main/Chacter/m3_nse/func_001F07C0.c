/* EnemyNSEFunction (src/Chacter/m3_nse.c, beta debug symbols, fill) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"

#define NULL ((void *)0)

void EnemyNSEInit(SubCharacter *);
s32 PlayerNowDemoEventMode(void);
void SCAnimeTypeSwitch(SubCharacter *, s32);
void shCharacterEnemyNSEAnimeSetP(SubCharacter *, s32, s32);
void *enemyGetFreeWork(s32);
void enemyInitWork(void *, SubCharacter *);
void charaSetNoAnimeFlag(SubCharacter *, s32);

#ifndef VERSION_2001
#pragma peephole off
#endif
void EnemyNSEFunction(SubCharacter *arg0) {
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
        s = (f32 *)(ShVec4 *)&e->pos;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        d = r;
        s = (f32 *)(ShVec4 *)&e->rot;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        EnemyNSEInit(arg0);
        if (PlayerNowDemoEventMode() == 0) {
            SCAnimeTypeSwitch(e, 1);
            shCharacterEnemyNSEAnimeSetP(e, 0x157D, 1);
            d = (f32 *)(ShVec4 *)&e->pos;
            s = p;
            asm {
                lq t7, 0(s)
                sq t7, 0(d)
            }
            d = (f32 *)(ShVec4 *)&e->rot;
            s = r;
            asm {
                lq t7, 0(s)
                sq t7, 0(d)
            }
            if (e->status & 4) {
                fx = enemyGetFreeWork(6);
                if (fx != NULL) {
                    e->enemy_p = fx;
                    enemyInitWork(fx, e);
                } else {
                    e->enemy_p = NULL;
                }
            }
        }
        charaSetNoAnimeFlag(e, 1);
        e->step++;
        break;
    case 1:
        break;
    case 2:
        break;
    }
}
