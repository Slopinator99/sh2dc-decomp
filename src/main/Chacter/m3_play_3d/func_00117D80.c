/* CFLAGS: -O2,p */
/* One file: the helpers are static, and the last function(s) keep argument registers live across the calls to
   them. mwcc only does that for a static callee defined earlier in the same file. */
/* One file: the helpers are static, and the last function(s) keep argument registers live across the calls to
   them. mwcc only does that for a static callee defined earlier in the same file. */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct S {
    char pad[2];
    unsigned char b2;
    char pad3;
    unsigned char b4;
    unsigned char b5;
} S;

extern u8 D_003FFAC4[];

static int PlayerCheckLturn180(void) {
    S *p = (S *)D_003FFAC4;
    int c;

    if (p->b2 != 0) {
        if (p->b4 > 0 && p->b5 == 2) {
            return 1;
        }
    } else {
        if (p->b4 == (c = 2) && p->b5 == c) {
            return c;
        }
    }
    return 0;
}

static s32 PlayerCheckRturn180(void) {
    u8 *p = (u8 *)D_003FFAC4;
    s32 k;

    if (p[3] != 0) {
        if ((p[5] > 0) && (p[4] == 2)) {
            return 1;
        }
    } else {
        if ((p[5] == (k = 2)) && (p[4] == k)) {
            return k;
        }
    }
    return 0;
}

s32 PlayerCheckTurn180(void) {
    u8 *p = (u8 *)D_003FFAC4;
    s32 a = PlayerCheckLturn180();
    s32 b = PlayerCheckRturn180();
    if (a == 0 && b == 0) {
        return 0;
    }
    switch (*(s8 *)p) {
    case -1:
        return -1;
    case 1:
        return 1;
    }
    if (a >= b) {
        return -1;
    }
    return 1;
}
