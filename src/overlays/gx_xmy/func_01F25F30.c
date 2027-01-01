/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
void func_198B10(s32, Q16 *, s32, f32);
extern Q16 D_01F271D0;

s32 func_01F25F30(void) {
    Q16 q;
    Q16 *src = &D_01F271D0;
    Q16 *pq = &q;

    *pq = *src;
    func_198B10(0x428D, pq, 4, 1.0f);
    return 1;
}
