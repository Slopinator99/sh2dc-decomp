/* EvSubMovieReady (src/Event/event_sub.c, beta debug symbols, exact) */
#include "types.h"

s32 MoviePreSet();
s32 MovieCheckSleep();
s32 movieSetSubTitleData();
s32 shSdStat();
extern s32 D_01101BA4;
extern s32 D_01101BA8;
extern f32 D_01144FA8;
extern f32 D_01144FB0;
extern s32 D_01144FB8;
extern s32 D_011C1E80;

void EvSubMovieReady(s32 arg0, s32 arg1, s32 arg2) {
    D_01101BA8 = 0;
    if ((!((D_01101BA4 >> 6) & 1) || (!(D_01144FB0 < (D_01144FA8 - 30.0f)) && (!(shSdStat() & 0xF0) || ((shSdStat() & 0xF0) == 0x50)))) && (MovieCheckSleep() != 0)) {
        MoviePreSet(arg0);
        movieSetSubTitleData(&D_011C1E80, arg1, arg2);
        D_01144FB8 |= 0x200;
    }
}
