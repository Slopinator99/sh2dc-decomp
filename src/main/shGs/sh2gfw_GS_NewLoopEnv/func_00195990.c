/* sh2gfw_InclimentLoopCounter (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
#include "types.h"

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s64 frame_count;
    /* 0x08 */ s32 loop_count;
    /* 0x0C */ u32 now_index;
} LoopEnvHead;
s32 sh2gfw_InclimentLoopCounter(LoopEnvHead *arg0) {
    arg0->now_index = arg0->now_index + 1;
    arg0->now_index = arg0->now_index % 3;
    arg0->frame_count = arg0->frame_count + 1;
    arg0->loop_count = arg0->loop_count + 1;
    return arg0->loop_count;
}
