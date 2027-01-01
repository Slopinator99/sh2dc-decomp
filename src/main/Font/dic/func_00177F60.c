/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
u16 dicCodeAsc(u8); u16 dicCode81(u8); u16 dicCode82(u8); u16 dicCode83(u8); u16 dicCode84(u8); u16 dicCode87(u8);
#define T(a, b, h, k) if (code >= a && code <= b) { if (cl > 0x7F) { cl--; } return (ch - h) * 188 + cl + k; }
u16 dicTransCode(u16 code) {
    u8 ch;
    u8 cl;
    ch = (code >> 8) & 0xFF;
    cl = code & 0xFF;
    switch (ch) {
    case 0:
        return dicCodeAsc(cl);
    case 0x81:
        return dicCode81(cl);
    case 0x82:
        return dicCode82(cl);
    case 0x83:
        return dicCode83(cl);
    case 0x84:
        return dicCode84(cl);
    case 0x87:
        return dicCode87(cl);
    default:
        if (cl < 0x40 || cl == 0x7F || cl > 0xFC) {
            return 0x7FFF;
        }
        T(0x889F, 0x9872, 0x88, 0x2A0)
        T(0x989F, 0x9FFC, 0x98, 0xE35)
        T(0xE040, 0xEAA4, 0xE0, 0x1415)
        T(0xED40, 0xEEEC, 0xED, 0x1BED)
        T(0xFA40, 0xFC4B, 0xFA, 0x1BD1)
        return 0x7FFF;
    }
}
