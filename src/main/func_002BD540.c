/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u8 stat, second, minute, hour, pad, day, month, year; } TT; void func_002BD2B8(TT *); void func_002BD4E8(TT *); void func_002BD518(TT *);
void func_002BD540(TT *c, int m) { int min; func_002BD2B8(c); min = c->minute + m; if (min >= 0) { while (min > 60) { func_002BD4E8(c); min -= 60; } } else { while (min < 0) { min += 60; func_002BD518(c); } } c->minute = min; func_002BD320(c); }
