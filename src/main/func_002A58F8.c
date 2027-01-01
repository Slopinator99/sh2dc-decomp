/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s32 p[9]; s32 x24; } Cd;
extern volatile s32 D_003AEE28; extern s32 D_003AEE1C, D_003AEE10, D_01F1D1D0, D_01F1D1D8[], D_003AEE38; extern Cd D_003AFFD0; void func_002AB970(s32);
s32 func_002A58F8(s32 a) { s32 n; func_002A53C8(); if (D_003AEE28 != func_002A9070(D_003AEE28)) { if (D_003AEE10 > 0) func_002AB1C8("Ncmd fail sema cur_cmd:%d keep_cmd:%d\n", a, D_003AEE1C); return 0; } D_003AEE1C = a; func_002A8F20(D_01F1D1D0, D_01F1D1D8); if (func_002A5B00(1)) { func_002A9040(D_003AEE28); return 0; } func_002AB970(0); if (D_003AEE38 >= 0) return 1; for (;;) { if (func_002ABFE0(&D_003AFFD0, 0x80000595, 0) < 0) { if (D_003AEE10 > 0) func_002AB1C8("Libcdvd bind err N CMD\n"); n = 0x100000; do ; while (--n != -1); continue; } if (D_003AFFD0.x24) break; n = 0x100000; do ; while (--n != -1); } D_003AEE38 = 0; return 1; }
