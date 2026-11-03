#include "common.h"

extern char D_00E82D80[];

void func_002BDDA8(void *, void *);
void func_002BDCD0(void *, void *);

int sh2gfw_Jump_BlockPos(int a0, int a1) {
    int i;

    for (i = 0; i < 5; i++) {
        char *p = D_00E82D80 + i * 0xC90;

        if (PTR(p, 4) != 0 && S32(PTR(p, 4), 0) == a0) {
            func_002BDDA8(p + 0xAD0, (char *)PTR(p, 0x98C) + 0x30);
            func_002BDCD0(p + 0xAE0, p + 0xAA0);
            return 1;
        }
    }
    return 0;
}
