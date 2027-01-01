#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef float sceVu0FMATRIX[4][4] __attribute__((aligned(16)));
typedef float sceVu0FVECTOR[4] __attribute__((aligned(16)));
s32 GetMariaPartsWorldMatrix();
s32 func_0024CA30();
extern void *pmaria_sub_status_flag;

void func_0020A5D0(s32 arg0) {
    sceVu0FMATRIX m0;
    sceVu0FMATRIX m1;
    s32 var_a1;
    s32 var_s0;

    if (arg0 != 0) {
        var_a1 = 0x1A;
        var_s0 = 0x16;
    } else {
        var_a1 = 0x18;
        var_s0 = 0x14;
    }
    GetMariaPartsWorldMatrix(m0, var_a1);
    GetMariaPartsWorldMatrix(m1, var_s0);
    func_0024CA30(m0[3], m1[3], arg0, M2C_FIELD(pmaria_sub_status_flag, s16 *, 0x12));
}
