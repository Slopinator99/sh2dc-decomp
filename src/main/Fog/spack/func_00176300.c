#include "types.h"
#include "sh2_types.h"

s32 func_002984B8();
extern s8 *D_0064D810;
extern s8 *D_0064D820;
extern s64 D_0064D828;

void spkOpenGiftagS(s32 arg0) {
    struct { s64 f20; s64 f28; } sp20_s;
    Q *temp_s0;

    temp_s0 = (Q *)D_0064D810;
    D_0064D820 = (s8 *)temp_s0;
    func_002984B8(&sp20_s.f20, arg0, 0x10);
    temp_s0->u64[0] = sp20_s.f20;
    temp_s0->u64[1] = sp20_s.f28;
    D_0064D810 = (s8 *)temp_s0 + 0x10;
    D_0064D828 = sp20_s.f20;
}
