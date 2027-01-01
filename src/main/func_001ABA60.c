#include "types.h"

s32 func_001AEAB0();
extern s32 D_0113685C;
extern s32 D_01136860;
extern s32 D_01136864;
extern s32 D_01136868;

s32 func_001ABA60(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 & 0xFFFF;
    if ((D_01136864 + D_0113685C + func_001AEAB0(temp_s0)) >= 0x19000) {
        return 1;
    }
    return (D_01136868 + D_01136860 + func_001AEAB0(temp_s0) + 0x120) >= 0x2800;
}
