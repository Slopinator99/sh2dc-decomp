/* CFLAGS: -O2,p */
#include "types.h"

s32 ktVif1PkBufNext();
s32 func_00298670();
s32 func_002A9918();
s32 func_002A9A58();
extern s32 D_011C1690;
extern s32 D_011C1694;

void sh2gfw_Init_NoSortPkbuf(void) {
    func_00298670(&D_011C1690, 0, 0x10);
    D_011C1690 = ktVif1PkBufNext();
    func_002A9918(D_011C1690, (s32)((u8 *)D_011C1690 + 0x20000));
    func_002A9A58(D_011C1690, (s32)((u8 *)D_011C1690 + 0x20000));
    D_011C1690 |= 0x20000000;
    D_011C1694 = D_011C1690;
}
