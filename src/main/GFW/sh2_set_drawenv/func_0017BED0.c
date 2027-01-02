/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s8 pad[0x240]; u64 clear; s8 pad2[0x2A0 - 0x248]; } Env;
extern Env D_002D4AA0[];
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x240];
    /* 0x240 */ u64 clear_rgbaq;
} DrawEnvClear;
void kari_sh2setGS_clearcolor(u32 r, u32 g, u32 b, u32 a) {
    s32 i;

    for (i = 0; i < 3; i++) {
        ((DrawEnvClear *)(&D_002D4AA0[i]))->clear_rgbaq = (u64)r | ((u64)g << 8) | ((u64)b << 16) | ((u64)a << 24) | ((u64)0x3F800000 << 32);
    }
}
