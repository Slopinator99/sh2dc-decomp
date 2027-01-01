#include "types.h"
#include "version.h"

typedef union {
    s8 b[1];
    struct {
        u8 pad0[V2001(0x2B50C, 0x1FB6C)];
        s8 answer;    /* 0x2B50C */
    } s;
} MCWork;
extern MCWork *D_011F3300;
s32 func_001D1100(s32, u64);
void func_00237A80(void);
void func_00237AB0(void);
void func_00237B10(void);

/* mcTellYesNo (src/MC/mc_menu.c) */
s32 func_002333B0(void) {
    s32 r;
    s32 o;

    if (func_001D1100(0, 0x2200200)) {
        func_00237A80();
        D_011F3300->s.answer = 1;
        return 0;
    }
    if (func_001D1100(0, 0x1100100)) {
        func_00237A80();
        D_011F3300->s.answer = 2;
        return 0;
    }
    if (func_001D1100(0, 0x10000000000000ULL)) {
        r = D_011F3300->b[o = V2001(0x2B50C, 0x1FB6C)];
        func_00237AB0();
        D_011F3300->s.answer = 0;
        return r;
    }
    if (func_001D1100(0, 0x20000000000000ULL)) {
        func_00237B10();
        D_011F3300->s.answer = 0;
        return 2;
    }
    return 0;
}
