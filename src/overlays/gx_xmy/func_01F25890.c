/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
void SeCall(s32, s32, f32);
void shCharacterSetPosAfterDemo(s32, Q16 *, f32);
extern Q16 D_01F271C0;

s32 func_01F25890(void) {
    Q16 q;
    Q16 *src;
    Q16 *pq;

    SeCall(0x4293, 0, 1.0f);
    *(volatile u32 *)0x01137808 |= 0x40;
    src = &D_01F271C0;
    pq = &q;
    *pq = *src;
    shCharacterSetPosAfterDemo(*(s32 *)0x003FF780, pq, 1.5707964f);
    return 1;
}
