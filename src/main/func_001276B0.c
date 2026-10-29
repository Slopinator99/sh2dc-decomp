#include "common.h"

extern void func_00298670(int, int, int);

void func_001276B0(void *p) {
    int a = S32(p, 0);
    func_00298670(a, 0, S32(p, 0x10) << 4);
}
