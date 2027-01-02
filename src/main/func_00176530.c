/* CFLAGS: -O2,p */
/* spkStartEnvLoadImage: the original name, found by its place between known functions and by its code */
#include "types.h"

extern s32 D_0064D808;
extern s32 D_0064D80C;
extern s32 D_0064D810;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x2];
    /* 0x02 */ s16 id;
    /* 0x04 */ s32 addr;
} PacketTag;
void spkStartEnvLoadImage(s32 arg0) {
    PacketTag *temp_a0;

    temp_a0 = (void *)(D_0064D808 + ((arg0 & 0xFFFF) * 0x10));
    *(__int128 *)temp_a0 = 0;
    temp_a0->id = 0x5000;
    temp_a0->addr = ((s64)(D_0064D80C) & 0xFFFFFFFULL);
    D_0064D810 = D_0064D80C;
}
