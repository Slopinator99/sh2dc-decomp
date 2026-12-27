#include "version.h"
#if defined(VERSION_2001) && !defined(VERSION_PAL)
extern int D_003FFC94, D_003FFC98;
extern int D_003FF800[4];
void func_001075C0(int *, int);
void func_001075E0(int *, int);
unsigned short *func_00120DE0(void *, int);
void func_00203BB0(void *p) {
    unsigned short *r = func_00120DE0(p, 2);
    if (D_003FFC94 <= D_003FFC98 / 3) {
        func_001075C0(D_003FF800, 1);
        func_001075E0(D_003FF800, 8);
    }
    if (D_003FFC94 <= D_003FFC98 * 2 / 3 && *r == 0x72) {
        func_001075C0(D_003FF800 + 2, 0x40);
    }
}
#else
void func_00203BB0(void) {}
#endif
