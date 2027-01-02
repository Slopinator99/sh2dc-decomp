/* CFLAGS: -O2,p */
#include "types.h"

s32 viBufGetTs();
extern s32 D_01223400;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x8];
    /* 0x08 */ s64 pts;
    /* 0x10 */ s64 dts;
} CbTimeStamp;
s32 mpegTS(s32 arg0, CbTimeStamp *arg1) {
    struct { s64 f20; s64 f28; s64 pad[2]; } sp20_s;

    viBufGetTs(&D_01223400, &sp20_s.f20);
    arg1->pts = sp20_s.f20;
    arg1->dts = sp20_s.f28;
    return 1;
}
