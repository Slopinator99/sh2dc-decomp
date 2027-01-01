/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00144AD0();
s32 func_001451B0();
s32 func_00147230(void *, f32);
s32 func_00148680(f32, void *);
s32 func_0014A930();
void * func_0014AD20(s32, void *);
s32 func_001693A0();
s32 func_001697E0();
s32 func_00169C90();
s32 func_00169D00();
f32 func_0016A180(void);
s32 func_0016A480();

void func_00166740(s8 *arg0) {
    s32 temp_v0;

    if (func_001451B0() != 0) {
        M2C_FIELD(arg0, s8 *, 2) = 8;
        M2C_FIELD(arg0, s8 *, 3) = 0;
        return;
    }
    if (M2C_FIELD(arg0, s8 *, 3) == 0) {
        func_001697E0(arg0, 1);
        func_00169D00(arg0);
        func_0014A930(arg0);
        func_00148680(M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x34), arg0 + 0x24);
        M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
    }
    func_00147230(arg0, func_0016A180());
    func_00169C90(arg0);
    temp_v0 = func_001693A0(arg0);
    if ((temp_v0 == 3) && ((M2C_FIELD(arg0, u8 *, 0xA) >= 2) || (func_00144AD0() >= 3))) {
        M2C_FIELD(arg0, s8 *, 2) = 7;
        M2C_FIELD(arg0, s8 *, 3) = 0;
    } else if ((temp_v0 == 0) && (M2C_FIELD(arg0, u8 *, 0xA) >= 2)) {
        if (func_0014AD20(1, M2C_FIELD(arg0, s8 **, 0x20) + 0x20) == 0) {
            M2C_FIELD(arg0, s8 *, 2) = 0;
            M2C_FIELD(arg0, s8 *, 3) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 2) = 1;
            M2C_FIELD(arg0, s8 *, 3) = 0;
        }
    } else if ((M2C_FIELD(arg0, u8 *, 0xA) >= 2) && !(M2C_FIELD(arg0, f32 *, 0x9C) <= 750.0f)) {
        M2C_FIELD(arg0, s8 *, 2) = 1;
        M2C_FIELD(arg0, s8 *, 3) = 0;
        asm { nop }
    }
    func_0016A480(arg0);
}
