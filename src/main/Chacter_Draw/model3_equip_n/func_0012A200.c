/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef int u128 __attribute__((mode(TI)));
void func_0012A1E0(void *, u128, u128);
void func_0012A200(s8 *dp, s32 a, s32 b, s32 c) {
    func_0012A1E0(M2C_FIELD(dp, void **, 0x320), -1, (1 << c) | ((1 << a) | 1 | (1 << b)));
}
