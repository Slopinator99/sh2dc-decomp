/* PlayerUpdateStatusStand3D (src/Chacter/m3_play_3d.c, beta debug symbols, exact) */
#include "types.h"

s32 func_001075C0();
s32 func_001076A0();
s32 func_001076C0();
s32 func_001076E0();
s32 func_00107700();
extern s32 D_003FF780;
extern s32 D_003FF800;
extern s32 D_003FF804;

void func_0011C630(void) {
    func_001076A0(0, &D_003FF780);
    func_001076E0(0, &D_003FF780);
    func_001076C0(0, &D_003FF780);
    func_00107700(0, &D_003FF780);
    func_001075C0(&D_003FF804, 1);
    func_001075C0(&D_003FF800, 1);
}
