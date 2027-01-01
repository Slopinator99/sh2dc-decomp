/* CFLAGS: -O2,p */
#include "types.h"

s32 func_001EA410();
s32 func_00298670();
s32 func_002AFF68();
s32 func_002AFFF0();
s32 func_002BD6E0();
extern s32 D_0104CDA0;
extern s32 D_010F0F88;
extern s32 D_010F0F8C;
extern s32 D_010F0FA0;

s32 func_00197FB0(void) {
    func_002AFF68();
    D_010F0FA0 = func_002AFFF0(0x8000);
    if (D_010F0FA0 < 0) {
        func_001EA410("\nCan't alloc heap \n");
        return -1;
        asm { nop }
    }
    D_010F0F88 = D_010F0FA0;
    D_010F0F8C = D_010F0F88 + 0x4000;
    func_00298670(&D_0104CDA0, 0, 0x4000);
    func_002BD6E0(&D_0104CDA0, D_010F0F88, 0x4000, 1);
    func_002BD6E0(&D_0104CDA0, D_010F0F8C, 0x4000, 1);
    return 1;
}
