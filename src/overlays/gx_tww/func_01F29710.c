#include "types.h"

s32 func_21F810();
s32 func_2215F0();
s32 func_221E90();
extern s32 D_01F2DE70;
extern s32 D_3D16E0;
extern s32 D_3D16E8;
extern s32 D_3D36F0;
extern s32 D_3D36F8;
extern s32 D_3D3700;

void func_01F29710(void) {
    func_221E90();
    func_21F810(&D_01F2DE70, 4);
    *(volatile s32 *)0x01F2EA28 = func_2215F0(&D_3D16E0, 0x204);
    *(volatile s32 *)0x01F2EA20 = func_2215F0(&D_3D3700, 0x204);
    *(volatile s32 *)0x01F2EA18 = func_2215F0(&D_3D16E8, 0x204);
    *(volatile s32 *)0x01F2EA08 = func_2215F0(&D_3D36F0, 0x204);
    *(volatile s32 *)0x01F2EA00 = func_2215F0(&D_3D36F8, 0x204);
}
