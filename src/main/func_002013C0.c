/* CFLAGS: -O2,p */
#include "version.h"
typedef struct { char c[96]; } S96 __attribute__((aligned(4)));
extern S96 D_011C17D0;
extern S96 D_01180070;
void func_001F5930();
void func_001F5880();

void func_002013C0(void) {
    JPS(func_001F5930, func_001F5880)();
    D_01180070 = D_011C17D0;
}
