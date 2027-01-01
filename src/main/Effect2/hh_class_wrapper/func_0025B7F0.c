/* CFLAGS: -O2,p */
#include "types.h"

void HH_ClassWrapper_Packet_ADC_Flag_OnceMore_Set(s32 *p, s32 arg1, u32 arg2) {
    u32 j;
    u32 i;
    u32 n;

    n = (arg1 - 1) * 2;
    p -= 1;
    for (i = 0; i < arg2; i++) {
        for (j = 0; j < n; j++) {
            *p |= (p[-12] | p[-24]) & 0x8000;
            p -= 12;
        }
        p -= 28;
    }
}
