/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
void CharaWorkCreate();
extern Q16 D_01F25D90;
extern Q16 D_01F25DA0;

s32 func_01F25500(void) {
    Q16 a;
    Q16 b;
    Q16 *src;
    Q16 *pb;
    Q16 *pa;

    src = &D_01F25DA0;
    pb = &b;
    *pb = *src;
    src = &D_01F25D90;
    pa = &a;
    *pa = *src;
    CharaWorkCreate(0x209, 0, pa, pb, 0xF);
    return 1;
}
