/* CFLAGS: -O2,p */
#include "types.h"
#include "movie/pss.h"

s32 pssSetVolume();
s32 sceSdRemote();

/* What the code shows of this data; names of the fields are ours. */
void audioDecResume(AudioDec *arg0) {
    pssSetVolume(0x7FFF);
    do {
    } while (sceSdRemote(1, 0x80E0, 0, 0x13, arg0->iopBuff, (arg0->iopBuffSize / 1024) << 10, arg0->iopBuff + arg0->iopPausePos) < 0);
    arg0->state = 2;
}
