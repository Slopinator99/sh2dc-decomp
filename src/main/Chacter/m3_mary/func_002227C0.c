/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s32 v[3]; } Ent12;
s32 func_0011ECD0(s8 *);
s16 func_0011ED50(s8 *);
void func_0011FFC0(s8 *, s32);
void func_001202F0(s8 *, s32, s32, Ent12 *, s32);
extern Ent12 D_003C8740[];

s32 func_002227C0(s8 * arg0, s32 arg1) {
    Ent12 *e;

    func_0011FFC0(arg0, 1);
    if (func_0011ED50(arg0) == 0x109) {
        switch (arg1) {
        case 0xFFB:
            *(s32 *)(arg0 + 0xA4) = 0xC682DC00;
            *(s32 *)(arg0 + 0xA8) = 0xC682DC00;
            break;
        case 0xFFC:
            *(s32 *)(arg0 + 0xA4) = 0xC6821400;
            *(s32 *)(arg0 + 0xA8) = 0xC6821400;
            break;
        }
        e = &D_003C8740[arg1 - 0xFFA];
        func_001202F0(arg0, 0, 0, e, func_0011ECD0(arg0));
        return 0;
    }
    return -1;
}
