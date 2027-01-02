/* CFLAGS: -O3,p */
/* padOpenInit: a name of ours, the original name is not known */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
extern u16 libShPadStep[2][4]; void scePadInit(s32);
void padOpenInit(void) { s32 i; s32 j; scePadInit(0); for (i = 0; i < 2; i++) for (j = 0; j < 4; j++) libShPadStep[i][j] = 0; }
