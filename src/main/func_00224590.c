/* CFLAGS: -O2,p */
/* mcClearSlotInfo: a name of ours, the original name is not known */
#include "version.h"
typedef struct {
    char pad0[V2001(0x2B2F0, 0x1F950)];
    int x2B2F0[2][4];         /* 0x2B2F0 */
    char pad2B310[0x98];
    short x2B3A8[2];          /* 0x2B3A8 */
    char pad2B3AC[5];
    signed char x2B3B1[2][99];/* 0x2B3B1 */
    char pad2B477[0x94];
    signed char x2B50B;       /* 0x2B50B */
    char pad2B50C[0x20];
    int x2B52C[2][99];        /* 0x2B52C */
} McWork;
extern McWork *D_011F3300;
extern int D_011F3310;

void mcClearSlotInfo(signed char slot) {
    int i;

    for (i = 0; i < 99; i++) {
        D_011F3300->x2B3B1[slot][i] = 9;
        D_011F3300->x2B52C[slot][i] = -1;
    }
    D_011F3300->x2B3A8[slot] = 0;
    for (i = 0; i < 4; i++) {
        D_011F3300->x2B2F0[slot][i] = 0;
    }
    if (D_011F3300->x2B50B == slot) {
        D_011F3310 |= 0x2002;
    }
}
