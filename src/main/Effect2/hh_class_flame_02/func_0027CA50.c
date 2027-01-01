/* CFLAGS: -O2,p */
#include "types.h"

s32 func_0025CCE0();
s32 func_0025D1E0();
s32 func_0025D480();
s32 func_0025D4E0();
s32 func_002BCCD0();
s32 func_002BCED0();

s32 func_0027CA50(void) {
    s32 temp_s0;

    temp_s0 = func_0025D1E0();
    func_0025D480();
    func_002BCED0(temp_s0, 0x47, 0x30003);
    func_002BCED0(temp_s0, 6, func_0025CCE0(3, 0));
    func_002BCED0(temp_s0, 8, 0x1FF001FFFULL);
    func_002BCED0(temp_s0, 0x42, 0x8000000044ULL);
    func_002BCCD0(temp_s0);
    func_0025D4E0();
    return 1;
}
