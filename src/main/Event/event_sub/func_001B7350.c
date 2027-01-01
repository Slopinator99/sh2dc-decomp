/* EvSubMovieStart (src/Event/event_sub.c, beta debug symbols, align) */
#include "types.h"

s32 sh2gfw_Set_PauseRetain();
s32 MovieWaitReady();
s32 MovieCheckSleep();
extern u32 D_002D4AAC;
extern s32 D_01101B88;
extern s32 D_01101B8C;
extern s32 D_01101B90;
extern s32 D_01101B94;
extern s32 D_01101B98;
extern s32 D_01101B9C;

s32 EvSubMovieStart(s32 arg0) {
    if ((MovieCheckSleep() == 0) && (MovieWaitReady() != 0) && (arg0 != 0) && ((D_002D4AAC % 3) == 1)) {
        sh2gfw_Set_PauseRetain();
        D_01101B88 = 0xF;
        D_01101B8C = 0;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        return 1;
    }
    return 0;
}
