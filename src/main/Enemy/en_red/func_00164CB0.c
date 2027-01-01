/* enREDAnimeSet (src/Enemy/en_red.c, beta debug symbols, fill) */
#include "types.h"
#include "enemy_work.h"

s32 enAnimeSet();
s32 enAnimeRestart();
s32 enREDSetMoveCount();
extern s32 D_002D3C40;

void enREDAnimeSet(EnLOCAL_DATA *arg0, s32 arg1) {
    if (arg1 == arg0->anim) {
        enAnimeRestart();
        if (arg1 == 2) {
            enREDSetMoveCount(arg0);
        }
        return;
    }
    enAnimeSet(arg0, arg1, *(u16 *)(arg1 * 4 + (u32)&D_002D3C40));
    if (arg1 == 2) {
        enREDSetMoveCount(arg0);
    }
}
