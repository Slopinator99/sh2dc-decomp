#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_002984B8();
extern s8 *D_0064D810;
extern s8 *D_0064D820;
extern s64 D_0064D828;

void spkOpenGiftagS(s32 arg0) {
    struct { s64 f20; s64 f28; } sp20_s;
    s8 *temp_s0;

    temp_s0 = D_0064D810;
    D_0064D820 = temp_s0;
    func_002984B8(&sp20_s.f20, arg0, 0x10);
    M2C_FIELD(temp_s0, s64 *, 0) = sp20_s.f20;
    M2C_FIELD(temp_s0, s64 *, 8) = sp20_s.f28;
    D_0064D810 = temp_s0 + 0x10;
    D_0064D828 = sp20_s.f20;
}
