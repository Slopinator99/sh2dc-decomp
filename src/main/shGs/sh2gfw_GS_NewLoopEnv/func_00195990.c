/* sh2gfw_InclimentLoopCounter (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
#include "types.h"

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s64 x00;
    /* 0x08 */ s32 x08;
    /* 0x0C */ u32 x0C;
} Unk195990;
s32 sh2gfw_InclimentLoopCounter(Unk195990 *arg0) {
    arg0->x0C = arg0->x0C + 1;
    arg0->x0C = arg0->x0C % 3;
    arg0->x00 = arg0->x00 + 1;
    arg0->x08 = arg0->x08 + 1;
    return arg0->x08;
}
