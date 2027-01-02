/* CFLAGS: -O2,p */
/* videoDecMain: the original name, found by its place between known functions and by its code */
#include "types.h"

s32 viBufReset();
s32 videoDecGetState();
s32 videoDecSetState();
s32 decBs0();
s32 voBufReset();
extern s32 D_01223360;
extern s32 D_01223370;

void videoDecMain(s32 arg0) {
    viBufReset();
    voBufReset(&D_01223360);
    decBs0(arg0);
    while (D_01223370 != 0) {
        if (videoDecGetState(arg0) == 1) {
            break;
        }
    }
    videoDecSetState(arg0, 3);
}
