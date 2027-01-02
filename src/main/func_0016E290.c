/* CFLAGS: -O2,p */
/* enTY3CreateCharacter: a name of ours, the original name is not known */
#include "types.h"
#include "sub_character.h"
#include "enemy_work.h"

#define NULL ((void *)0)
extern s32 enLocalWork_ActiveEnemy;
s8 *CharaWorkCreate(s32, s32, void *, void *, s32);
void enTY3CreateCharacter(EnLOCAL_DATA *dp) {
    SubCharacter *sc;
    SubCharacter *e;
    s8 *w;
    s32 x;

    if (enLocalWork_ActiveEnemy < 12) {
        sc = dp->scp;
        e = (SubCharacter *)(CharaWorkCreate(0x202, -1, (s8 *)sc + 0x20, (s8 *)sc + 0x30, (s32)*(void * *)&sc->en_first_status));
        if (e != NULL) {
            w = (s8 *)e->enemy_p;
            w[2] = 7;
            switch (w[4]) {
            case 1:
            case 3:
            case 4:
                w[3] = -1;
                break;
            }
        }
    }
}
