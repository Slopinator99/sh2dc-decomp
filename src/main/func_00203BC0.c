/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

s32 func_001075C0();
s32 func_00201B40();
extern s32 D_003FF800;
extern s32 D_003FF804;
extern s32 D_003FF810;
extern s32 D_003FFC94;
extern s32 D_003FFC98;

void func_00203BC0(void) {
    func_00201B40();
    if (D_003FF810 & 1) {
        func_001075C0(&D_003FF804, 0x20);
        func_001075C0(&D_003FF804, 0x2000);
#if !defined(VERSION_2001) || defined(VERSION_PAL)
        func_001075C0(&D_003FF800, 0x20);
        func_001075C0(&D_003FF800, 0x2000);
#endif
        if (D_003FFC94 <= D_003FFC98 / 3) {
            func_001075C0(&D_003FF804, 0x4000);
#if !defined(VERSION_2001) || defined(VERSION_PAL)
            func_001075C0(&D_003FF800, 0x4000);
#endif
        }
    }
}
