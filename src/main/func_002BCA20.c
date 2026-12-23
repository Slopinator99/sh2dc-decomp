/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u32 *cur, *base, *dma, *vif, *num; u64 *gif; } Pk; typedef struct { u32 w[4]; } Q;
u32 *func_002BCA20(Pk *pk) { u32 *p = pk->cur; u32 *t = pk->dma; while ((u32)p & 0xC) *p++ = 0; if (t) { u32 *q = t; u32 n = ((Q *)p - (Q *)t) - 1; *q += n; } pk->cur = p; pk->dma = 0; return p; }
