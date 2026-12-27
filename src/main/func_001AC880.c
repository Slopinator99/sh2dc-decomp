/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef int u128 __attribute__((mode(TI)));
typedef struct Ent { u8 p0[0x10]; s16 x10; u8 p1[0x1CA]; struct Ent *x1DC; } Ent; typedef struct { s32 x0; u8 p0[0x18]; void *x1C; u8 p1[0x74]; } Tb; typedef struct { u8 p0[4]; u16 x4; u8 p1[4]; s16 xA; u8 p2[0x74]; void *x80; } Lt; typedef struct { u8 p[0x20]; f32 x20, x24, x28; } Pl;
typedef union { s32 i[4]; u64 d[2]; u128 q; } Qw; extern Qw *D_01136858; extern u128 D_002D6710, D_002D6720, D_002D6590, D_002D65A0, D_002D6790, D_002D67A0, D_002D6630, D_002D66F0, D_002D6700, D_002D6770, D_002D6780;
extern Ent *D_00406594; extern Tb D_0064FE30[]; typedef struct { void *x1C; u8 p[0x90]; } Tc; extern Tc D_0064FE4C[]; extern V2001S(s16, s16, s8) D_011367E0; extern s16 D_011367F0; extern Pl *D_003FF780; extern Lt *D_011367FC[]; extern s32 D_0113684C, D_01136854; extern u8 D_01136880[], D_002D4AA0[], D_002CACE0[];
s32 func_001BDA30(void); void func_00276450(s32 *, s32 *); void func_001A9790(Ent *, void *, s32, f32 *, f32 *, f32 *); void func_00274110(f32 *, s32, f32 *, s32 *); void func_00273FF0(f32 *, s32, s32, f32, f32); void func_001AE9C0(s32 *); void func_001AE530(void *, void *, f32 *); void func_001AE710(); s32 func_001AB960(void); void func_001ABB00(void); void func_00193BC0(Lt *, s32 *, void *); void func_001938A0(Lt *, s32 *, void *); void func_00193030(Lt *, s32 *); void func_001AD1C0(s32, s32, s32);
static inline void cpq(register Qw *d, register Qw *s) { asm { lq $6, 0(s)
 sq $6, 0(d) } }
#define Q(x) { register Qw *p_ = D_01136858; cpq(p_, (Qw *)&x); D_01136858++; }
#define HD(n) { D_01136858->i[0] = 0x10000000 | n; D_01136858->i[1] = 0; D_01136858->i[2] = 0x11000000; D_01136858->i[3] = 0x50000000 | n; D_01136858++; }
#define TS(x) { g.d[1] = 0x47; g.d[0] = x; Q(D_002D6630) Q(g.q) }
#define LP(a, b, c) for (i = 0; i < 0x34; i++) if (e->x10 == D_0064FE30[i].x0 && D_0064FE4C[i].x1C) func_001A9790(e, (void *)(s32)D_0064FE4C[i].x1C, 0, a, b, c);
#pragma global_optimizer off
s32 func_001AC880(s32 a0) { s32 j; s32 room; Ent *e; s32 i;  Qw g; f32 pos[4] __attribute__((aligned(16))), n[4] __attribute__((aligned(16))), c1[4] __attribute__((aligned(16))), c2[4] __attribute__((aligned(16))), c3[4] __attribute__((aligned(16))), d1[4] __attribute__((aligned(16))), d2[4] __attribute__((aligned(16))), d3[4] __attribute__((aligned(16))); u64 t[2] __attribute__((aligned(16))); s32 a; s32 b; s32 fc;
 room = func_001BDA30(); func_00276450(&a, &b);
 if (room == 0x48 || room == 0x49 || room == 0x4A || room == 0x4B) { for (e = D_00406594; e; e = e->x1DC) if ((e->x10 == 0x103 && (room == 0x48 || room == 0x49)) || (e->x10 == 0x102 && (room == 0x4A || room == 0x4B)) || e->x10 == 0x205 || e->x10 == 0x108 || (e->x10 >= 0x800 && e->x10 <= V2001(0x80A, 0x808))) LP(c1, c2, c3) }
 else if (a == 0xB && (b == 0xBD || b == 0xC1)) { for (e = D_00406594; e; e = e->x1DC) if (e->x10 == 0x101 || e->x10 == 0x205 || (e->x10 >= 0x800 && e->x10 <= V2001(0x80A, 0x808))) LP(d1, d2, d3) }
 if (D_011367E0 == 0) return 0;
 if (room) func_00274110(pos, room, n, &fc); else func_00273FF0(pos, a, b, D_003FF780->x20, D_003FF780->x28);
 if (D_011367E0 == 1) { t[1] = 0x42; t[0] = 0x48; func_001AE9C0(&D_0113684C); func_001AE9C0(&D_01136854); func_001AE530(D_01136880, D_002D4AA0, pos);
  HD(8) Q(D_002D6710) Q(D_002D6720) Q(D_002D6590) Q(D_002D65A0) Q(D_002D6790) Q(D_002D67A0) TS(0x5400F) func_001AE710(D_01136880, &D_01136854, D_002CACE0);
  if (func_001AB960()) func_001ABB00();
  if (D_011367F0 > 0) for (j = 0; j < 16; j++) if (D_011367FC[j] && D_011367FC[j]->xA == 1) { if (D_011367FC[j]->x4 == 0x105 V2001(|| D_011367FC[j]->x4 == 0x10E, ) ) func_00193BC0(D_011367FC[j], &D_0113684C, D_011367FC[j]->x80); else func_001938A0(D_011367FC[j], &D_0113684C, D_011367FC[j]->x80); }
  if (D_011367F0 > 0) for (j = 0; j < 16; j++) if (D_011367FC[j] && D_011367FC[j]->xA == 1) func_00193030(D_011367FC[j], &D_01136854);
  HD(6) Q(D_002D66F0) Q(D_002D6700) Q(D_002D6770) Q(D_002D6780) TS(0x50003) D_01136858->i[0] = 0x70000000; D_01136858->i[1] = 0; D_01136858->d[1] = 0; D_01136858++; D_011367E0 = 0; }
 func_001AD1C0(a0, a, b); return D_01136854; }
