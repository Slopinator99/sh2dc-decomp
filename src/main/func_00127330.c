#include "common.h"

int func_00127330(int *p) {
    p[0] ^= 1;
    p[1] = p[p[0] + 2];
    return p[1];
}
