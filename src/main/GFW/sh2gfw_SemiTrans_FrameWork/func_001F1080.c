/* CFLAGS: -O2,p */
#include "types.h"

s32 ktVif1PkBufNext();
s32 memset();
s32 SyncDCache();
s32 InvalidDCache();
extern s32 D_011C1690;
extern s32 D_011C1694;

void sh2gfw_Init_NoSortPkbuf(void) {
    memset(&D_011C1690, 0, 0x10);
    D_011C1690 = ktVif1PkBufNext();
    SyncDCache(D_011C1690, (s32)((u8 *)D_011C1690 + 0x20000));
    InvalidDCache(D_011C1690, (s32)((u8 *)D_011C1690 + 0x20000));
    D_011C1690 |= 0x20000000;
    D_011C1694 = D_011C1690;
}
