#include "common.h"

extern void func_00286740(signed char);

void func_001459D0(void *p) {
    int v = S8(p, 8);
    if (v > 0) {
        func_00286740(v);
    }
}
