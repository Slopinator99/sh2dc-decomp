/* CFLAGS: -O2,p */
#include "types.h"

s32 func_001783F0(s32 arg0) {
    s32 temp_v1;

    temp_v1 = arg0 & 0xFF;
    if ((temp_v1 < 0x40) || (temp_v1 == 0x7F) || ((temp_v1 >= 0xAD) && (temp_v1 <= 0xB7)) || ((temp_v1 >= 0xC0) && (temp_v1 <= 0xC7)) || ((temp_v1 >= 0xCF) && (temp_v1 <= 0xD9)) || ((temp_v1 >= 0xE9) && (temp_v1 <= 0xEF)) || ((temp_v1 >= 0xF8) && (temp_v1 <= 0xFB)) || (temp_v1 >= 0xFD)) {
        return 0x7FFF;
    }
    if (temp_v1 == 0x40) {
        return 0xFFFE;
    }
    if (temp_v1 < 0x7F) {
        return (temp_v1 + 0x9F) & 0xFFFF;
    }
    if (temp_v1 < 0xAD) {
        return (temp_v1 + 0x9E) & 0xFFFF;
    }
    if (temp_v1 < 0xC0) {
        return (temp_v1 + 0x93) & 0xFFFF;
    }
    if (temp_v1 < 0xCF) {
        return (temp_v1 + 0x8B) & 0xFFFF;
    }
    if (temp_v1 < 0xE9) {
        return (temp_v1 + 0x80) & 0xFFFF;
    }
    if (temp_v1 < 0xF8) {
        return (temp_v1 + 0x79) & 0xFFFF;
    }
    return 0x171;
}
