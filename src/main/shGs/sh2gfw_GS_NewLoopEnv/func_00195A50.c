/* sh2gfw_ForceSet_MovieDrawLoopCounter (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
#include "types.h"

extern s64 D_002D4AA0;
extern s32 D_002D4AA8;
extern s32 D_002D4AAC;

s32 sh2gfw_ForceSet_MovieDrawLoopCounter(void) {
    switch (D_002D4AAC) {
    case 0:
        D_002D4AAC = 2;
        D_002D4AA0 += 2;
        D_002D4AA8 += 2;
        return 0;
    case 1:
        D_002D4AAC = 2;
        D_002D4AA0 += 1;
        D_002D4AA8 += 1;
        return 1;
    case 2:
        
    default:
        return 2;
    }
}
