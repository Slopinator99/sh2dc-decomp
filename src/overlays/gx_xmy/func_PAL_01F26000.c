/* CFLAGS: -O1,p */
#include "version.h"
#if defined(VERSION_PAL) || defined(VERSION_KR)
typedef int s32; typedef float f32;

/* Only in the Director's Cut and the Korean release: an extra entry in this overlay's function table. */
void func_1F0D00(s32, f32);
void func_198A60(s32, f32, s32);
extern volatile s32 D_1101B88, D_1101B8C, D_1101B90, D_1101B94, D_1101B98, D_1101B9C;

s32 func_PAL_01F26000(void) {
    func_1F0D00(1, 0.0f);
    D_1101B88 = 0xC;
    D_1101B8C = 0;
    D_1101B90 = 0;
    D_1101B94 = 0;
    D_1101B98 = 0;
    D_1101B9C = 0;
    func_198A60(0x4A38, 1.0f, 0);
    return 1;
}
#endif
