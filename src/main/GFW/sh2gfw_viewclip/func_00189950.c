#include "types.h"

void func_001A61B0(float* pos);
s32 func_002C1C60(f32);
s32 func_002BDDC0();

s32 func_00189950(f32 *origin) {
    struct { f32 f20; u8 p24[4]; f32 f28; } sp20_s;
    s32 temp_s0;

    func_001A61B0(&sp20_s.f20);
    func_002BDDC0(&sp20_s.f20, &sp20_s.f20, origin);
    temp_s0 = func_002C1C60(sp20_s.f28 / 2500.0f);
    { s32 t = func_002C1C60(sp20_s.f20 / 2500.0f); return t + (temp_s0 * 8); }
}
