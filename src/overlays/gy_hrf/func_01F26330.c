/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

typedef struct { __int128 v; } Q16;
s32 func_1D8F40();
void func_287220();
extern Q16 D_01F27460;
extern Q16 D_01F27450;

s32 func_01F26330(void) {
    Q16 a;
    Q16 b;
    Q16 *src;
    Q16 *pb;
    Q16 *pa;

    src = &D_01F27460;
    pb = &b;
    *pb = *src;
    src = &D_01F27450;
    pa = &a;
    *pa = *src;
    func_1D8F40(0x208, 0, pa, pb, 0xF);
    func_287220(0x3F4, 0, 0, 0);
    func_287220(V2001(0xEA98, 0xEA91), 0, 0, 0);
    return 1;
}
