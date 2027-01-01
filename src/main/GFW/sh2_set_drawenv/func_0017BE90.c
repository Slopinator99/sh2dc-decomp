/* CFLAGS: -O1,p */
#include "types.h"

extern s64 D_002D6120;
extern s64 VU1_PARMS;

void kari_sh2setGS_fogcolor(s32 arg0, s32 arg1, s32 arg2) {
    VU1_PARMS = 0x3D;
    D_002D6120 = ((u64)(u8)arg2 << 0x10) | ((u64)(u8)arg0 | ((u64)(u8)arg1 << 8));
}
