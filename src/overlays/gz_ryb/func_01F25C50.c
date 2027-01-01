/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on
int func_183AE0(s32 *, s32 *, int);
int func_1BDA30(void);
s32 * func_2413B0(void);
extern s32 D_01F26600[];
extern s32 D_01F26610[];

void func_01F25C50(void) {
    s32 *p;
    u8 c;

    p = (s32 *)func_2413B0();
    c = *(u8 *)p;
    if ((c == 9) || (c == 5)) {
        return;
    }
    if (func_1BDA30() == 0) {
        switch (*p) {
        case 0xD0029:
        case 0xD002D:
        case 0xD0031:
        case 0xD0039:
            func_183AE0(D_01F26610, D_01F26600, 2);
            break;
        }
    }
}
