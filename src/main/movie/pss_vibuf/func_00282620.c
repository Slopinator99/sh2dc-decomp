/* CFLAGS: -O1,p */
/* viBufEndPut (src/movie/pss_vibuf.c, beta debug symbols, exact) */
#include "types.h"

s32 shSemaSignal();
s32 WaitSema();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x14];
    /* 0x14 */ s32 readBytes;
    s8 p18[0x28];
    /* 0x40 */ s32 sema;
    s8 p44[0x4];
    /* 0x48 */ s64 totalBytes;
} ViBufHead;
void viBufEndPut(ViBufHead *arg0, s32 arg1) {
    WaitSema(arg0->sema);
    arg0->readBytes = arg0->readBytes + arg1;
    arg0->totalBytes = arg0->totalBytes + (s32)arg1;
    shSemaSignal(arg0->sema);
}
