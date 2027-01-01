/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s32 v[3]; } Ent12;
s32 func_0011ECD0(s32);
s16 func_0011ED50(s32);
void func_0011FFC0(s32, s32);
void func_001202F0(s32, s32, s32, Ent12 *, s32);
extern Ent12 D_003BF8E0[];

s32 func_00106990(s32 arg0, s32 arg1) {
    Ent12 *e;

    func_0011FFC0(arg0, 1);
    if (func_0011ED50(arg0) == 0x104) {
        e = &D_003BF8E0[arg1 - 0xB54];
        func_001202F0(arg0, 0, 0, e, func_0011ECD0(arg0));
        return 0;
    }
    return -1;
}
