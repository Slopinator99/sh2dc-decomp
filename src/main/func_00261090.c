/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s32 v[3]; } Ent12;
s32 func_0011ECC0(s8 *, s32);
s16 func_0011ED50(void);
void func_0011FFC0(s8 *, s32);
void func_001202F0(s8 *, s32, s32, Ent12 *, s32);
extern Ent12 D_003C9230[];
extern s32 D_0039E504[];

s32 func_00261090(s8 * arg0, s32 arg1) {
    s32 i;
    Ent12 *e;

    if (func_0011ED50() == 0x10B) {
        *(s32 *)(arg0 + 0x2C) = 0;
        *(s32 *)(arg0 + 0x28) = 0;
        *(s32 *)(arg0 + 0x24) = 0;
        *(s32 *)(arg0 + 0x20) = 0;
        *(s32 *)(arg0 + 0x3C) = 0;
        *(s32 *)(arg0 + 0x38) = 0;
        *(s32 *)(arg0 + 0x34) = 0;
        *(s32 *)(arg0 + 0x30) = 0;
        func_0011FFC0(arg0, 0);
        i = arg1 - 0x37;
        e = &D_003C9230[i];
        func_001202F0(arg0, 0, 2, e, D_0039E504[arg1] + func_0011ECC0(arg0, i));
        return 0;
    }
    return -1;
}
