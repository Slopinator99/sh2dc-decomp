#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_001075C0();
s32 func_001075E0();
s32 func_0010B920();
s32 func_0010B990();
s32 func_00120840();
extern s8 *D_003FF780;
extern s32 D_003FF808;
extern s32 D_003FF80C;
extern u8 D_0120D714;
extern u8 D_0120D724;

void func_00111590(void) {
    s32 saved_reg_s1;
    s32 var_s1;
    s8 *temp_s0;

    var_s1 = saved_reg_s1;
    temp_s0 = D_003FF780;
    if (D_0120D724 != 0) {
        switch (D_0120D714) {
        case 0:
            var_s1 = func_0010B990(0x4E24);
            break;
        case 1:
            var_s1 = func_0010B990(0x4E25);
            break;
        case 2:
            var_s1 = func_0010B990(0x4E26);
            break;
        }
        func_0010B920(var_s1, 2, 0xA);
        func_0010B920(var_s1, 1, 0xA);
        func_001075C0(&D_003FF80C, 4);
        func_001075C0(&D_003FF808, 4);
        func_001075E0(&D_003FF80C, 0x40);
        func_001075E0(&D_003FF808, 0x40);
    }
    if (M2C_FIELD(temp_s0, s8 *, 0x2B1) < 9) {
        func_001075E0(&D_003FF80C, 4);
        func_001075E0(&D_003FF808, 4);
        return;
    }
    func_00120840(D_003FF780, 2, 0x40);
    func_00120840(D_003FF780, 1, 0x40);
}
