/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s8 pad[0x20]; } Pk;
extern s32 model_common_work;
extern s8 D_00451680[];
extern s8 model3_junk[];
void func_002BC6D0(Pk *, u64);
void func_002BC828(Pk *, s8 *, s32);
void func_002BC898(Pk *, s32);
void func_002BC6E0(Pk *);
void ktVif0Send(void *, s32);
void LoadProgram(void) {
    Pk pk;
    s8 *p;

    if (model_common_work == 0) {
        func_002BC6D0(&pk, ((u64)D_00451680 & 0x0FFFFFFF) | 0x20000000);
        p = model3_junk;
        func_002BC828(&pk, p, 0);
        func_002BC898(&pk, 0);
        func_002BC6E0(&pk);
        model_common_work = 1;
    }
    ktVif0Send(D_00451680, 1);
}
