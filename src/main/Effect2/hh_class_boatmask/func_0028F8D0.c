/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
u128 *func_0025B7B0(void);
u128 **func_0025D1E0(void);
void func_0025D480(void);
void func_0025D4E0(void);
void func_0025D600(void);
void func_002BCED0();

s32 func_0028F8D0(void) {
    u128 **p;

    p = func_0025D1E0();
    func_0025D480();
    func_0025D600();
    **p = *func_0025B7B0();
    *p += 1;
    func_002BCED0(p, 0x47, 0x50003);
    func_0025D4E0();
    return 1;
}
