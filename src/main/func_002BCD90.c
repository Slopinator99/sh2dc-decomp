/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u32 *cur, *base, *dma, *vif, *num; u64 *gif; } Pk; typedef struct { u32 w[4]; } Q;
void func_002BCD90(Pk *pk, u32 s, u32 off) { u32 m = 0xFFFFFFFF >> (32 - ((s + 2) & 31)); u32 e = ((u32)pk->cur & ~m) + off * 4; if (e < (u32)pk->cur) e += m + 1; while ((u32)pk->cur < e) *pk->cur++ = 0; }
