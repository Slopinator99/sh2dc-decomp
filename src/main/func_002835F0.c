/* CFLAGS: -O2,p */
#include "types.h"

s32 viBufReset();
s32 videoDecGetState();
s32 videoDecSetState();
s32 func_00283680();
s32 voBufReset();
extern s32 D_01223360;
extern s32 D_01223370;

void func_002835F0(s32 arg0) {
    viBufReset();
    voBufReset(&D_01223360);
    func_00283680(arg0);
    while (D_01223370 != 0) {
        if (videoDecGetState(arg0) == 1) {
            break;
        }
    }
    videoDecSetState(arg0, 3);
}
