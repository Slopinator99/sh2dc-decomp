/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { void *src, *dst; s32 size, mode; } Dma;
void func_002A92A0(s32); s32 func_002A93E0(Dma *, s32); s32 func_002A93C0(s32);
s32 func_0027E4C0(void *dst, void *src, s32 size) {
    Dma d;
    s32 id;
    if (size <= 0) {
        return 0;
    }
    d.src = src;
    d.dst = dst;
    d.size = size;
    d.mode = 0;
    func_002A92A0(0);
    do {
    } while ((id = func_002A93E0(&d, 1)) == 0);
    while (func_002A93C0(id) >= 0) {
    }
    return size;
}
