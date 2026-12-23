/* CFLAGS: -O2,p */
/* RODATA: 0x3C9EC0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef int u128 __attribute__((mode(TI))); typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V; typedef struct { u8 p[0x20]; } Pk; typedef struct { u128 q; } Q1;
extern Pk D_01F1D140; extern Pk D_01F1CD40; extern V D_003AC660; extern V D_003AC6B0, D_01F1CCE0, D_01F1CCF0, D_01F1CD00, D_01F1CD30, D_003AC6C0, D_01F1CD20; extern f32 D_01F1CCC0, D_01F1CCC8, D_01F1CD10, D_003AC6D0; extern s32 D_01F1CCD8, D_01F1CCD0;
void func_002BCA00(Pk *, Pk *); void func_002BCA78(Pk *, s32); void func_002BCC30(Pk *, s32); void func_002BCCB8(Pk *, u128); void func_002BCED0(Pk *, s32, u64); void func_002BDE38(V *, V *); s32 func_0029A248(void); f32 func_002A48A8(f32, f32); void func_002BDDA8(V *, V *, V *); s32 func_00290BE0(V *, V *, s32, f32, f32); void func_002BCCD0(Pk *); void func_002BCC88(Pk *); void func_002BCBD8(Pk *, s32); void func_002BCA20(Pk *);
static inline f32 norm(f32 a) { f32 r; if (a > 0.0f) { r = func_002A48A8(a, 6.2831855f); if (r > 3.1415927f) r -= 6.2831855f; } else { r = func_002A48A8(a, -6.2831855f); if (r < -3.1415927f) r += 6.2831855f; } return r; }
void func_00290510(void) { Pk *p = &D_01F1D140; V c; s32 k; func_002BCA00(&D_01F1D140, &D_01F1CD40); func_002BCA78(&D_01F1D140, 0); func_002BCC30(&D_01F1D140, 0); func_002BCCB8(&D_01F1D140, *(u128 *)&D_003AC660); func_002BCED0(&D_01F1D140, 0x47, 0x50003); func_002BCED0(&D_01F1D140, 0x4E, 0x10A0001C0LL); func_002BCED0(&D_01F1D140, 8, 5); func_002BCED0(&D_01F1D140, 0x14, 0x1000180160LL); c = D_003AC6B0;
 switch (D_01F1CCD8) { case 0: { V t = D_01F1CCE0; V u, w; func_002BDE38(&D_01F1CD30, &t); u = D_01F1CCF0; func_002BDE38(&D_003AC6C0, &u); w = D_01F1CD00; func_002BDE38(&D_01F1CD20, &w); }
 D_01F1CD30.x = func_0029A248() % 384 - 192; D_01F1CD30.y = func_0029A248() % 384 - 192; D_01F1CCC0 = func_0029A248() % 60 + 60; D_01F1CCC8 = 30.0f + func_0029A248() % 10; k = func_0029A248() % 8;
 switch (k) { case 2: case 4: D_01F1CCC0 -= 45.0f; break; case 1: case 3: D_01F1CCC0 -= 135.0f; break; case 0: case 6: D_01F1CCC0 += 135.0f; break; case 5: case 7: D_01F1CCC0 += 45.0f; break; }
 switch (k) { case 0: case 5: D_01F1CD30.y = -230.0f; break; case 1: case 4: D_01F1CD30.y = 230.0f; break; case 2: case 7: D_01F1CD30.x = -230.0f; break; case 3: case 6: D_01F1CD30.x = 230.0f; break; }
 switch (k) { case 0: case 1: D_01F1CD30.x += 128.0f; break; case 4: case 5: D_01F1CD30.x -= 128.0f; break; case 2: case 3: D_01F1CD30.y += 128.0f; break; case 6: case 7: D_01F1CD30.y -= 128.0f; break; }
 D_01F1CD20.y = -D_01F1CCC8 * (250.0f + func_0029A248() % 50) / 100.0f; D_01F1CD10 = norm(0.017453292f * D_01F1CCC0); D_01F1CCD8 = 1;
 case 1: func_002BDDA8(&D_003AC6C0, &D_003AC6C0, &D_01F1CD20); D_01F1CCD0 ^= 1; if (D_01F1CCD0) D_003AC6C0.x = -D_003AC6D0; else D_003AC6C0.x = D_003AC6D0; if (func_00290BE0(&D_01F1CD30, &D_003AC6C0, D_01F1CCD0, D_01F1CD10, D_01F1CCC8)) D_01F1CCD8 = 0; break;
 case 2: default: D_01F1CCD8 = 0; break; }
 func_002BCCD0(p); func_002BCC88(p); func_002BCBD8(p, 0); func_002BCA20(p); }
