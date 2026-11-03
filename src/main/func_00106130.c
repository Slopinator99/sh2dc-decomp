/* shCharacterHumanEDIAnimeSetP (src/Chacter/m3_eddie.c, beta debug symbols, gap) */
#include "common.h"

extern char D_003BF530[];

void func_0011FFC0(void *, int);
int func_0011ED50(void *);
int func_0011ECD0(void *);
void func_001202F0(void *, int, int, void *, int);

int func_00106130(void *a0, int a1) {
    char *p;

    func_0011FFC0(a0, 1);
    if ((short)func_0011ED50(a0) == 0x108) {
        switch (a1) {
        case 0x12C1:
            S32(a0, 0xA4) = 0xC3723326;
            S32(a0, 0xA8) = 0xC3723326;
            break;
        case 0x12C2:
            S32(a0, 0xA4) = 0xC3D81993;
            S32(a0, 0xA8) = 0xC3D81993;
            break;
        case 0x12C3:
            break;
        }
        p = D_003BF530 + (a1 - 0x12C0) * 12;
        func_001202F0(a0, 0, 0, p, func_0011ECD0(a0));
        return 0;
    }
    return -1;
}
