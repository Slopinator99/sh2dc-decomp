/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u32 *cur, *base, *dma, *vif, *num; u64 *gif; } Pk; typedef struct { u32 w[4]; } Q;
void func_002BC790(Pk *pk, u32 addr, u32 size, u32 a, u32 b, u32 opt) { func_002BC6E0(pk); size |= 0x30000000; *pk->cur++ = opt | size; *pk->cur++ = addr & 0x9FFFFFFF; *pk->cur++ = a; *pk->cur++ = b; }
