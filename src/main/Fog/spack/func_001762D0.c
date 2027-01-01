/* CFLAGS: -O2,p */
#include "types.h"

extern s32 D_0064D810;
extern s32 D_0064D81C;

void spkStartPacketS(u64 arg0) {
    D_0064D81C = (arg0 & 0x0FFFFFFFULL) | 0x20000000;
    D_0064D810 = D_0064D81C;
}
