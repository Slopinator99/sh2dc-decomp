/* CFLAGS: -O2,p */
/* pssSendToIop: a name of ours, the original name is not known */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { void *src, *dst; s32 size, mode; } Dma;
void FlushCache(s32); s32 sceSifSetDma(Dma *, s32); s32 sceSifDmaStat(s32);
s32 pssSendToIop(void *dst, void *src, s32 size) {
    Dma d;
    s32 id;
    if (size <= 0) {
        return 0;
    }
    d.src = src;
    d.dst = dst;
    d.size = size;
    d.mode = 0;
    FlushCache(0);
    do {
    } while ((id = sceSifSetDma(&d, 1)) == 0);
    while (sceSifDmaStat(id) >= 0) {
    }
    return size;
}
