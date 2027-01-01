/* CFLAGS: -O2,p */
#include "types.h"

s32 func_0025D1E0();
s32 func_0025D480();
s32 func_0025D4E0();
void func_002BCED0(s32, s32, u64);

s32 func_0028DB70(void) {
    s32 temp_s0;
    temp_s0 = func_0025D1E0();
    func_0025D480();
    func_002BCED0(temp_s0, 0x4E, 0x10A0001C0ULL);
    func_002BCED0(temp_s0, 0x47, 0x50003ULL);
    func_0025D4E0();
    return 1;
}
