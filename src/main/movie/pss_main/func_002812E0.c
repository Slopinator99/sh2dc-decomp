/* pssMpegFinish (src/movie/pss_main.c, beta debug symbols, exact) */
#include "types.h"

s32 spkResetOT();
s32 fontClear();
s32 audioDecReset();
s32 endDisplay();
s32 switchThread();
s32 videoDecFlush();
extern s32 D_003A7E80;
extern s32 audioDec;

void pssMpegFinish(s32 arg0) {
    if (D_003A7E80 != 0) {
        audioDecReset(&audioDec);
    }
    while (videoDecFlush(arg0) == 0) {
        switchThread();
    }
    spkResetOT();
    fontClear();
    endDisplay();
}
