/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u32 *cur, *base, *dma, *vif, *num; u64 *gif; } Pk; typedef struct { u32 w[4]; } Q;
typedef int T __attribute__((mode(TI))); void func_002BCE58(Pk *pk, T v) { *pk->cur++ = ((s64 *)&v)[0]; *pk->cur++ = ((s64 *)&v)[0] >> 32; *pk->cur++ = ((s64 *)&v)[1]; *pk->cur++ = ((s64 *)&v)[1] >> 32; }
