#include "common.h"

extern char D_00E754C0[];

void func_00181F60(void *p) {
    PTR(p, 0) = D_00E754C0;
    PTR(p, 4) = D_00E754C0;
    S16(p, 8) = 0;
    S16(p, 0xA) = 0;
}
