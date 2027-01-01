/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#if defined(VERSION_2001) && !defined(VERSION_PAL)
void enAnimeRestart();
#else
void enAnimeRestart(void *p);
#endif
extern char D_002D3E50[];
s32 enAnimeSet();
s32 enSCUSetMoveCount();

void func_001697E0(void *arg0, s32 arg1) {
    if (V2001S((arg1 < 0) ||, (arg1 < 0) ||, ) (arg1 == M2C_FIELD(arg0, s8 *, 9))) {
        if (arg1 == 0x1A) {
            return;
        }
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        enAnimeRestart();
#else
        enAnimeRestart(arg0);
#endif
        M2C_FIELD(arg0, s16 *, 0xC) = 0x1000;
        M2C_FIELD(arg0, s8 *, 0xA) = 0;
        if (arg1 == 2) {
            enSCUSetMoveCount(arg0);
        }
        return;
    }
    if (arg1 == 0x1C) {
        M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10) | 0x8000;
    }
    enAnimeSet(arg0, arg1, *(u16 *)(arg1 * 4 + (u32)&D_002D3E50));
    if (arg1 == 0x1C) {
        M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10) & 0xFFFF7FFF;
    }
    if (arg1 == 2) {
        enSCUSetMoveCount(arg0);
    }
}
