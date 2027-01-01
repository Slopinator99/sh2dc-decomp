/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s8 pad[0x20]; } Pk;
extern s32 D_00451660;
extern s8 D_00451680[];
extern s8 D_003B4740[];
void func_002BC6D0(Pk *, u64);
void func_002BC828(Pk *, s8 *, s32);
void func_002BC898(Pk *, s32);
void func_002BC6E0(Pk *);
void func_00127440(void *, s32);
void func_001299F0(void) {
    Pk pk;
    s8 *p;

    if (D_00451660 == 0) {
        func_002BC6D0(&pk, ((u64)D_00451680 & 0x0FFFFFFF) | 0x20000000);
        p = D_003B4740;
        func_002BC828(&pk, p, 0);
        func_002BC898(&pk, 0);
        func_002BC6E0(&pk);
        D_00451660 = 1;
    }
    func_00127440(D_00451680, 1);
}
