/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"
/* EnemyEDBInit and EnemyEDBFunction (src/Chacter/m3_edb.c, beta debug symbols). One file because EnemyEDBInit is
   static: EnemyEDBFunction keeps its argument in a0 across that call, which mwcc only does for a callee defined
   earlier in the same file. */

s32 PlayerNowDemoEventMode(void);
void SCAnimeTypeSwitch(SubCharacter *, s32);
void shCharacterEnemyEDBAnimeSetP(SubCharacter *, s32, s32);
s32 enemyGetFreeWork(s32);
void enemyInitWork(s32, SubCharacter *);
void charaSetNoAnimeFlag(SubCharacter *, s32);

static s32 EnemyEDBInit(SubCharacter *arg0) {
    return 0;
}

#pragma peephole off
void EnemyEDBFunction(SubCharacter *arg0) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 rot[4] __attribute__((aligned(16)));
    SubCharacter *h;
    register f32 *s;
    register f32 *d;
    s32 r;

    h = arg0;
    switch (arg0->step) {
    case 0:
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
        d = pos;
        s = (f32 *)h;
        asm {
            lq t7, 0x20(s)
            sq t7, 0(d)
        }
        d = rot;
        s = (f32 *)h;
        asm {
            lq t7, 0x30(s)
            sq t7, 0(d)
        }
#else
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
#endif
        if (PlayerNowDemoEventMode() == 0) {
            EnemyEDBInit(h);
            SCAnimeTypeSwitch(h, 1);
            shCharacterEnemyEDBAnimeSetP(h, 0x170D, 1);
            if (h->status & 4) {
                r = enemyGetFreeWork(9);
                if (r != 0) {
                    h->enemy_p = (void *)r;
                    enemyInitWork(r, h);
                } else {
                    h->enemy_p = (void *)0;
                }
            }
        }
        charaSetNoAnimeFlag(h, 1);
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
        d = (f32 *)h;
        s = pos;
        asm {
            lq t7, 0(s)
            sq t7, 0x20(d)
        }
        d = (f32 *)h;
        s = rot;
        asm {
            lq t7, 0(s)
            sq t7, 0x30(d)
        }
#else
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
#endif
        h->step++;
        break;
    case 1:
        break;
    }
}
