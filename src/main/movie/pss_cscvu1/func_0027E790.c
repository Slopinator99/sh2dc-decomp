/* setGIFtag (src/movie/pss_cscvu1.c, beta debug symbols, exact) */
#include "types.h"

u32 *func_0027E790(u32 *p, u64 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    p[0] = (f << 15) | g;
    p[1] = (b << 28) | ((c << 26) | ((e << 14) | (d << 15)));
    p[2] = a & 0xFFFFFFFF;
    p[3] = (s32)(a >> 32);
    return p + 4;
}
