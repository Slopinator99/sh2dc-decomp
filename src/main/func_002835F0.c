/* CFLAGS: -O2,p */
/* videoDecFlushInput: a name of ours, the original name is not known */
#include "types.h"

s32 viBufReset();
s32 videoDecGetState();
s32 videoDecSetState();
s32 videoDecLoop();
s32 voBufReset();
extern s32 D_01223360;
extern s32 D_01223370;

void videoDecFlushInput(s32 arg0) {
    viBufReset();
    voBufReset(&D_01223360);
    videoDecLoop(arg0);
    while (D_01223370 != 0) {
        if (videoDecGetState(arg0) == 1) {
            break;
        }
    }
    videoDecSetState(arg0, 3);
}
