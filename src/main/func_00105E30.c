/* shCharacterHumanDMARAnimeSetP (src/Chacter/m3_dmaria.c, beta debug symbols, exact) */
#include "common.h"

extern char D_003BF390[];

void func_0011FFC0(void *, int);
int func_0011ED50(void *);
int func_0011ECD0(void *);
void func_001202F0(void *, int, int, void *, int);

int func_00105E30(void *a0, int a1) {
    char *p;

    func_0011FFC0(a0, 1);
    if ((short)func_0011ED50(a0) == 0x106) {
        switch (a1) {
        case 0xD49:
        case 0xD4A:
        case 0xD4B:
        case 0xD4C:
            break;
        case 0xD4D:
            S32(a0, 0xA4) = 0x450CA000;
            S32(a0, 0xA8) = 0x450CA000;
            break;
        }
        p = D_003BF390 + (a1 - 0xD48) * 12;
        func_001202F0(a0, 0, 0, p, func_0011ECD0(a0));
        return 0;
    }
    return -1;
}
