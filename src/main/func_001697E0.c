/* CFLAGS: -O1,p */
/* enSCUAnimeSet: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "enemy_work.h"

#if defined(VERSION_2001) && !defined(VERSION_PAL)
void enAnimeRestart();
#else
void enAnimeRestart(EnLOCAL_DATA *p);
#endif
extern char D_002D3E50[];
s32 enAnimeSet();
s32 enSCUSetMoveCount();

void enSCUAnimeSet(EnLOCAL_DATA *arg0, s32 arg1) {
    if (V2001S((arg1 < 0) ||, (arg1 < 0) ||, ) (arg1 == arg0->anim)) {
        if (arg1 == 0x1A) {
            return;
        }
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        enAnimeRestart();
#else
        enAnimeRestart(arg0);
#endif
        arg0->anim_s = 0x1000;
        arg0->anim_loop = 0;
        if (arg1 == 2) {
            enSCUSetMoveCount(arg0);
        }
        return;
    }
    if (arg1 == 0x1C) {
        arg0->flag = arg0->flag | 0x8000;
    }
    enAnimeSet(arg0, arg1, *(u16 *)(arg1 * 4 + (u32)&D_002D3E50));
    if (arg1 == 0x1C) {
        arg0->flag = arg0->flag & 0xFFFF7FFF;
    }
    if (arg1 == 2) {
        enSCUSetMoveCount(arg0);
    }
}
