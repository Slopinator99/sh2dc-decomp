/* CFLAGS: -O2,p */
/* spkCloseGiftagS: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#pragma opt_common_subs off
#pragma opt_propagation off

typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 DmaQwc; s16 DmaId; u32 Addr; s32 W; u16 VifQwc; } Dma;
extern Dma *D_0064D804;
extern u64 *D_0064D80C;
extern u64 *D_0064D810;
extern u64 *D_0064D820;
extern u64 D_0064D828;
void spkSetOT(void);
#ifndef VERSION_2001
#pragma peephole off
#endif
void spkCloseGiftagS(void) {
    u64 *t;
    u32 n;
    u64 tag;
    s32 k;
    u64 *p;

    t = D_0064D820;
    tag = D_0064D828 & 0xFFFFFFFFFFFF8000ULL;
    p = D_0064D810;
    n = ((u32)p - (u32)t - 0x10) >> 3;
    if ((u32)p & 0xF) {
        *p = 0;
        p++;
        D_0064D810 = p;
    }
    if (n == 0) {
        D_0064D810 = p - 2;
    } else {
        if ((tag & 0x0C00000000000000ULL) == 0) {
            n /= 2;
        }
        k = (tag >> 60) & 0xF;
        if (k == 0) {
            k = 16;
        }
        *t = tag | (n / k);
    }
}
