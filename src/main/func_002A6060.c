/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s32 p[9]; s32 x24; } Cd;
extern volatile s32 D_003AEE28, D_003AEE2C; extern s32 D_003AEE10, D_003AEE18, D_003AEE1C, D_003AEE20, D_003AEE24, D_003AEE30, D_003AEE34, D_003AEE38, D_003AEE3C, D_003AEE40, D_003AEE44, D_003AEE48, D_003AEE4C, D_003AEE50, D_003AEE54, D_01F1D1D0, D_01F1D1D8[], D_01F1D450, D_01F1D440, D_003AFFC0, D_01F1D380[], D_003B0000[]; void func_002AB970(s32); extern Cd D_003AFFD0, D_01F1D410, D_01F1D3E8, D_01F1D3C0;
#define DLY n = 0x100000; do ; while (--n != -1);
#define UN(p) ((u32)(p) | 0x20000000)
extern char D_003CB550[], D_003CB560[], D_003CB580[];
s32 func_002A6060(s32 m) { s32 n, r; if (D_003AEE10 > 0) func_002AB1C8(D_003CB550); func_002A53C8(); if (D_003AEE2C != func_002A9070(D_003AEE2C)) return 6; if (func_002A5BA0(1)) { func_002A9040(D_003AEE2C); if (m == 8) return -1; return 6; } func_002AB970(0); if (D_003AEE44 < 0) { for (;;) { if (func_002ABFE0(&D_01F1D410, 0x8000059A, 0) < 0) { if (D_003AEE10 > 0) func_002AB1C8(D_003CB560); DLY continue; } if (D_01F1D410.x24) { D_003AEE44 = 0; break; } DLY } } D_01F1D450 = m; func_002AB8C0(&D_01F1D450, 4); if (func_002AC1B0(&D_01F1D410, 0, 0, &D_01F1D450, 4, D_003B0000, 4, 0, 0) < 0) { func_002A9040(D_003AEE2C); if (m == 8) return -1; return 6; } if (D_003AEE10 > 0) func_002AB1C8(D_003CB580); r = *(s32 *)UN(D_003B0000); func_002A9040(D_003AEE2C); return r; }
