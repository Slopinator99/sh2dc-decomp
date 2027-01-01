/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s32 v[3]; } Ent12;
s32 func_0011ECC0(s32, s32);
s16 func_0011ED50(void);
void func_0011FFC0(s32, s32);
void func_001202F0(s32, s32, s32, Ent12 *, s32);
extern Ent12 D_003C1220[];
extern s32 D_002CC6C0[];

s32 func_00121280(s32 arg0, s32 arg1) {
    s32 i;
    Ent12 *e;

    if (func_0011ED50() == 0x200) {
        func_0011FFC0(arg0, 0);
        i = arg1 - 0x1770;
        e = &D_003C1220[i];
        func_001202F0(arg0, 0, 2, e, D_002CC6C0[arg1] + func_0011ECC0(arg0, i));
        return 0;
    }
    return -1;
}
