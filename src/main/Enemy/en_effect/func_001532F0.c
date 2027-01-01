/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s32 func_00153B10();
s32 func_00153F80();
s32 func_00154580();
s32 func_00154B80();
s32 func_001550D0();
s32 func_001551B0();
s32 func_001556A0();
void func_00176040(u64, s32, u32, s32);
void func_001760A0(u64);
s8 *func_0019C180(s32, s32, s32);
extern s32 D_002D34B0[];
extern s8 D_0058B4D0;
extern s8 D_0058B4D1;
extern s8 D_0058B4D2;
extern s8 D_0058B4D3;
extern s8 D_0058B4D4;
extern u64 *D_0064D810;
extern s8 *D_010F6C04;

void func_001532F0(void) {
    s32 i;
    s32 k;
    s8 *p;
    s32 n;
    s32 j;
    u64 v;
    u64 *q;

    i = 0;
    D_0058B4D0 = 0;
    D_0058B4D3 = 0;
    D_0058B4D4 = 0;
    while (j = i++, (k = D_002D34B0[j]) != -1) {
        for (n = M2C_FIELD(D_010F6C04, s32 *, 4), p = func_0019C180(k, n, 5); p != NULL; n = M2C_FIELD(p, s32 *, 4), p = func_0019C180(k, n, 5)) {
            switch (k) {
            case 30:
                func_00153B10(p);
                break;
            case 31:
                func_00154B80(p);
                break;
            case 32:
                func_001551B0(p);
                break;
            }
        }
    }
    i = 0;
    if (D_0058B4D0 != 0) {
        func_00153F80();
        i = 1;
    }
    if (D_0058B4D1 != 0) {
        func_00154580();
        i = 1;
    }
    if (D_0058B4D3 != 0) {
        func_001550D0();
        i = 1;
    }
    if (D_0058B4D4 != 0) {
        func_001556A0();
        i = 1;
    }
    if (i != 0) {
        func_00176040((0x10000000LL << 0x20) | 0x8000, 0xE, 0x80000000, 0);
        q = D_0064D810;
        D_0064D810 = q + 1;
        *q = 0;
        v = 0x3F;
        q = D_0064D810;
        D_0064D810 = q + 1;
        *q = v;
        func_001760A0(v);
    }
    D_0058B4D2 = D_0058B4D1;
    D_0058B4D1 = 0;
}
