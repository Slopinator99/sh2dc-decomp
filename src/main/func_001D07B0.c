/* CFLAGS: -O2,p */
#include "types.h"

s32 func_001D0BC0(u8, u64);
s32 func_001D0E50(u8);
s32 func_001D0EA0(u8);

void func_001D07B0(u8 *out, u8 *in) {
    u32 i;
    s32 idx;
    u64 bit;
    s32 r;

    for (i = 0; i < 0x40; i++) {
        bit = 1ULL << i;
        if (bit & 0x0FFFFF0F) {
            if (bit & 0xFFFFF) {
                switch (i) {
                case 2:
                    idx = 0x16;
                    break;
                case 3:
                    idx = 0x17;
                    break;
                case 1:
                    idx = 0x15;
                    break;
                case 0:
                    idx = 0x14;
                    break;
                default:
                    idx = i;
                    break;
                }
                r = func_001D0BC0(in[idx], bit);
            } else {
                switch (i) {
                case 20:
                case 21:
                    idx = 4;
                    break;
                case 22:
                case 23:
                    idx = 5;
                    break;
                case 24:
                case 25:
                    idx = 6;
                    break;
                case 26:
                case 27:
                    idx = 7;
                    break;
                }
                switch (i) {
                case 20:
                case 23:
                case 24:
                case 27:
                    r = func_001D0E50(in[idx]);
                    break;
                case 21:
                case 22:
                case 25:
                case 26:
                    r = func_001D0EA0(in[idx]);
                    break;
                default:
                    r = 0;
                    break;
                }
            }
        } else {
            r = 0;
        }
        out[i] = r;
    }
}
