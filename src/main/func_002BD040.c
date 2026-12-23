/* CC: ee-gcc -O2 -G0 --as296 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { short a; unsigned char b, c, d, e, f, g; } GP;
extern GP D_003B22D8;
int func_002BCFA0(void);
void func_002A90D0(void *);

void func_002BD040(GP *p) { D_003B22D8 = *p; }
