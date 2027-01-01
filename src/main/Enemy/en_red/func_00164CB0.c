/* enREDAnimeSet (src/Enemy/en_red.c, beta debug symbols, fill) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enAnimeSet();
s32 enAnimeRestart();
s32 enREDSetMoveCount();
extern s32 D_002D3C40;

void enREDAnimeSet(void *arg0, s32 arg1) {
    if (arg1 == M2C_FIELD(arg0, s8 *, 9)) {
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
