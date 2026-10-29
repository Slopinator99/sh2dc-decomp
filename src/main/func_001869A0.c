#include "common.h"

extern char D_002D6EFA[];

unsigned short func_001869A0(int i) {
    return *(unsigned short *)(D_002D6EFA + (i >> 1) * 16);
}
