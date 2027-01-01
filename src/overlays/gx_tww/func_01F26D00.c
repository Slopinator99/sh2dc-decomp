#include "types.h"

s32 func_21F810();
s32 func_2215F0();
s32 func_2219D0();
s32 func_221E90();
extern s32 D_01F2DEC0;
extern s32 D_3D1350;

s32 func_01F26D00(void) {
    func_2219D0(0x208);
    func_221E90();
    func_21F810(&D_01F2DEC0, 4);
    *(volatile s32 *)0x01F2EA28 = func_2215F0(&D_3D1350, 0x204);
    return 1;
}
