#include "types.h"

int func_198B10(int sd_no, float volume, float* pos, int status);
extern f32 D_1F27280;

s32 func_01F25F80(void) {
    *(volatile s32 *)0x01F27280 = 0x469C4000;
    *(volatile s32 *)0x01F27284 = 0;
    *(volatile s32 *)0x01F27288 = 0x475D7C00;
    *(volatile s32 *)0x01F2728C = 0;
    func_198B10(0x428E, 1.0f, &D_1F27280, 8);
    return 1;
}
