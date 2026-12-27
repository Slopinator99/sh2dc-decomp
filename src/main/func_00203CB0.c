#include "version.h"
#if defined(VERSION_2001) && !defined(VERSION_PAL)
extern int D_003FFC94, D_003FFC98;
extern int D_003FF800[5];
void func_001075C0(int *, int);
void func_001075E0(int *, int);
void func_00203CB0(void) {
    if (D_003FF800[4] & 2) {
        func_001075C0(D_003FF800, 0x20);
        func_001075C0(D_003FF800, 0x2000);
        if (D_003FFC94 <= D_003FFC98 / 3) {
            func_001075C0(D_003FF800, 0x4000);
        }
    }
}
#else
void func_00203CB0(void) {}
#endif
