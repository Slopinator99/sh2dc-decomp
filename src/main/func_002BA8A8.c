/* CC: ee-gcc -O2 -G0 --as296 */
#include "version.h"
typedef unsigned long u64; typedef unsigned int u32; typedef int s32; typedef long s64;
#define W(a, v) { volatile u32 *r = (volatile u32 *)(a); *r = (v); }
#ifdef VERSION_2001
#define MPEG_CTX void
#include "mpeg_2001.h"
void func_002BA8A8(u32 addr, s32 size)
{
    u64 *q = (u64 *)(((u32)mpeg_tags & 0x0FFFFFFF) | 0x20000000);
    while (size > 0) {
        s32 n;
        u32 a;
        s32 id;
        n = size > 0xFFF40 ? 0xFFF40 : size;
        size -= n;
        a = addr & 0x0FFFFFFF;
        id = size ? 3 : 0;
        *q = ((u64)a << 32) | ((u64)id << 28) | (u64)(u32)((n + 15) / 16);
        addr += n;
        q += 2;
    }
    W(0x1000B430, (u32)mpeg_tags & 0x0FFFFFFF)
    W(0x1000B420, 0)
    W(0x1000B400, 0x105)
}
#else
void func_002BA8A8(u32 buf, u32 addr, s32 size) { u32 tags = ((buf + 0x88F) >> 4) << 4; u64 *q = (u64 *)tags; while (size > 0) { s32 n, k; u32 a; s32 id; n = size > 0xFFF40 ? 0xFFF40 : size; size -= n; a = addr & 0x0FFFFFFF;  id = size ? 3 : 0; *q = ((u64)a << 32) | ((u64)id << 28) | (u64)(u32)((n + 15) / 16); __asm__ volatile ("sync"); addr += n; q += 2; } func_002A92A0(0); func_002B1AE0(); W(0x1000B430, tags & 0x0FFFFFFF) W(0x1000B420, 0) W(0x1000B400, 0x105) func_002B1B28(); }
#endif
