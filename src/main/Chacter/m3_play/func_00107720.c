#include "types.h"
#include "version.h"
#pragma opt_common_subs on

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_001075E0();
extern s32 D_003C0990[];
extern u8 D_003FF7E4;

void func_00107720(s32 arg0, s8 *arg1) {
    s32 temp_a2;

    temp_a2 = arg0 & 0xFF;
    M2C_FIELD(arg1, s32 *, 0x94) = *(&D_003C0990[temp_a2]);
#ifdef VERSION_2001
    if (temp_a2 == 4) goto flags;
    if (temp_a2 != 5) return;
flags:
#else
    switch (temp_a2) {
    case 4:
    case 5:
    case 0xA:
#endif
    if (D_003FF7E4 != 0) {
        func_001075E0(arg1 + 0x94, 2, temp_a2);
        func_001075E0(arg1 + 0x94, 8);
        func_001075E0(arg1 + 0x94, 0x20);
        func_001075E0(arg1 + 0x94, 0x80);
    }
#ifndef VERSION_2001
        break;
    }
#endif
}
