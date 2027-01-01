/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern s32 D_0116AE08;
extern s32 D_0116AE00;
void func_00192710(s32, s32, s8 *);
s32 func_001C9E50(void) {
    s8 b[32] __attribute__((aligned(16)));
    func_00192710(0, 0, b);
    if (b[1] == 0x79) {
        D_0116AE08--;
        if (D_0116AE08 < 0) {
            D_0116AE08 = 0;
        }
    } else {
        D_0116AE08++;
        if (D_0116AE08 > 20) {
            D_0116AE08 = 20;
        }
    }
    return D_0116AE00 = D_0116AE08 < 10;
}
