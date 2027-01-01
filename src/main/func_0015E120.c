#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enAnimeSet();
s32 enAnimeRestart();
s32 enNSESetMoveCount();
extern s32 D_002D3890;

void func_0015E120(void *arg0, s32 arg1) {
    if (V2001S((arg1 < 0) ||, (arg1 < 0) ||, )  (arg1 == M2C_FIELD(arg0, s8 *, 9))) {
        enAnimeRestart(arg0);
        if (arg1 == 2) {
            enNSESetMoveCount(arg0);
        }
        return;
    }
    enAnimeSet(arg0, arg1, *(u16 *)(arg1 * 4 + (u32)&D_002D3890));
    if (arg1 == 2) {
        enNSESetMoveCount(arg0);
    }
}
