/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
s32 func_1B8E10(void);
void func_198B10(s32, Q16 *, s32, f32);
extern Q16 D_01F298F0;
extern Q16 D_01F29900;

void func_01F27440(void) {
    Q16 a;
    Q16 b;
    Q16 *src;
    Q16 *pq;
    s32 v;

    v = func_1B8E10();
    if (v == 0x88) {
        src = &D_01F298F0;
        pq = &a;
        *pq = *src;
        func_198B10(0x465A, pq, 8, 1.0f);
    } else if (v == 0x87 && ((*(volatile u32 *)0x011377D8 >> 7) & 1)) {
        src = &D_01F29900;
        pq = &b;
        *pq = *src;
        func_198B10(0x427C, pq, 8, 1.0f);
    }
}
