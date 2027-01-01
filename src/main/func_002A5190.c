/* CC: ee-gcc -O2 -G0 --as296 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
extern volatile int D_003AEE54, D_003AEE30, D_003AEE14, D_003AEE20, D_01F1D1CC, D_003AEE58; extern int D_003AEE10;
extern void (*D_01F1D1C0)(int);
void func_002A5190(void) { for (;;) { func_002A9060(D_003AEE20);
 if (D_003AEE54 == -1) { D_003AEE30 = 0; D_003AEE54 = 0; D_003AEE14 = 0; D_01F1D1CC = 0; func_002A8E60(); }
 if (D_003AEE10 > 0) func_002AB1C8("sceCdCbfunc= %d sceCdCbfunc_num= %d\n", D_01F1D1C0, D_003AEE58);
 if (D_01F1D1C0 && D_003AEE58) D_01F1D1C0(D_003AEE58); D_003AEE30 = 0; } }
