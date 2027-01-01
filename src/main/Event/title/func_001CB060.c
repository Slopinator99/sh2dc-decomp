/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern s32 D_01101B88;
extern s32 D_0117FD04;
extern void (*D_00366FE0[])(void);
void spkResetOT(void);
void fontClear(void);
s32 spkDmaKick(void);
void d1cSend(s32);
void all_Frame_Buffer_Clear(void);
s32 TitleMain(void) {
    spkResetOT();
    fontClear();
    D_00366FE0[D_01101B88]();
    d1cSend(spkDmaKick());
    if (D_0117FD04 == 5) {
        all_Frame_Buffer_Clear();
    }
    return D_0117FD04;
}
