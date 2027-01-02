/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { Q a, b; s32 p[3]; u32 flag; } V;
extern s8 *D_0036FC80; extern V *D_011C16A0; extern s32 D_011C1530, D_011C16C4[], D_011C1538;
u128 semiTransMaxW(u128, u128); void spkOpenGiftag(void *, u32, s32); void screenEffectAddQword(void *); u32 screenEffectSkipPacket(s32); void spkCloseGiftag(void);
void TrimSet_Packet_SprtoMemBuff(void) {
    Q maxw;
    V *t1;
    s8 *stg;
    V *t0;
    s32 i;
    s32 n;
    s8 *pk;
    V *t2;

    pk = D_0036FC80 + 0x20;
    t2 = D_011C16A0 + 2;
    t1 = t2 - 1;
    t0 = t2 - 2;
    n = D_011C16C4[D_011C1530];
    for (i = 2; i < n; i++, t2++) {
        if (!(t2->flag & 0x8000)) {
            maxw.u128 = semiTransMaxW(t2->a.u128, t1->a.u128);
            maxw.u128 = semiTransMaxW(maxw.u128, t0->a.u128);
            stg = pk + (D_011C1538 ^= 1) * 0xC0;
            spkOpenGiftag(stg, maxw.u32[3], 3);
            screenEffectAddQword(stg + 0x10);
            screenEffectAddQword(stg + 0x20);
            while (*(volatile u32 *)0x1000D000 & 0x100) {
            }
            *(volatile u32 *)0x1000D080 = (u32)t0 & 0x7FFF;
            *(volatile u32 *)0x1000D020 = 9;
            *(volatile u32 *)0x1000D010 = screenEffectSkipPacket(9) & 0x0FFFFFFF;
            *(volatile u32 *)0x1000D000 = 0x100;
            spkCloseGiftag();
        }
        t0 = t1;
        t1 = t2;
    }
}
