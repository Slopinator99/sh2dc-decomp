/* CFLAGS: -O2,p */
#include "types.h"

s32 wrapPrintf();
s32 memset();
s32 sceSifInitIopHeap();
s32 sceSifAllocIopHeap();
s32 sdCallTransfer();
extern s32 D_0104CDA0;
extern s32 D_010F0F88;
extern s32 D_010F0F8C;
extern s32 D_010F0FA0;

s32 Sd3dMalloc(void) {
    sceSifInitIopHeap();
    D_010F0FA0 = sceSifAllocIopHeap(0x8000);
    if (D_010F0FA0 < 0) {
        wrapPrintf("\nCan't alloc heap \n");
        return -1;
        asm { nop }
    }
    D_010F0F88 = D_010F0FA0;
    D_010F0F8C = D_010F0F88 + 0x4000;
    memset(&D_0104CDA0, 0, 0x4000);
    sdCallTransfer(&D_0104CDA0, D_010F0F88, 0x4000, 1);
    sdCallTransfer(&D_0104CDA0, D_010F0F8C, 0x4000, 1);
    return 1;
}
