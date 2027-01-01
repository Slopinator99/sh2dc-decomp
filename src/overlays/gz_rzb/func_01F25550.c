/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

s32 shSdRadio();

void func_01F25550(void) {
    if (*(volatile s32 *)0x01137744 != 0) {
        *(volatile s32 *)0x01137744 = 0;
        shSdRadio(1, 0, 0, 0);
        shSdRadio(2, 0, 0, 0);
        shSdRadio(3, 0, 0, 0);
        shSdRadio(4, 0, 0, 0);
    }
    *(volatile s32 *)V2001(0x011378D0, 0x11378CC) = *(volatile s32 *)V2001(0x011378D0, 0x11378CC) | V2001(0x100000, 0x80000000);
    V2001(*(volatile s32 *)0x011378D0 = *(volatile s32 *)0x011378D0 | 0x200000, *(volatile s32 *)0x011378D0 = *(volatile s32 *)0x011378D0 | 0x1);
    V2001(*(volatile s32 *)0x011378D0 = *(volatile s32 *)0x011378D0 | 0x400000, *(volatile s32 *)0x011378D0 = *(volatile s32 *)0x011378D0 | 0x2);
}
