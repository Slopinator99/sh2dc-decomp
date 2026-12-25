/* CC: ee-gcc -O2 -G8 */
/* */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { s32 x0, x4, x8; u32 xC; } Buf; typedef struct { s32 x0, x4, x8, xC; u32 x10, x14; s32 x18, x1C; } Mx; typedef struct { s32 x0; f32 x4, x8; } Fx; typedef struct { f32 x, y, z; } V3;
typedef struct { s32 x0; s32 x4; u32 x8; s32 xC, x10, x14, x18; } Wk; typedef struct { u8 p[0x80]; u8 x80[0x10]; void *x90, *x94; s32 x98, x9C; void *xA0, *xA4; s32 xA8, xAC; void *xB0; s32 pB4[3]; void *xC0; s32 xC4, xC8, xCC; u8 xD0[0x10]; f32 xE0; s32 xE4, xE8, xEC; s32 pF0[4]; Wk w; } Vc;
typedef struct { s32 x0, x4; s32 x8; f32 xC; s32 x10; f32 x14, x18; V3 *x1C; } Pm;
extern s32 D_003FF5D0, D_003FF5D4, D_003FF5D8[2], D_003FF5E0, D_003FF5E8[2], D_003FF5F0[2], D_003FF5F8[2]; extern Buf *D_003FF600[2]; extern Mx D_011F5C30;
extern Vc *D_011F5830[2][32]; extern Wk *D_011F5730[2][32]; extern Buf *D_011F5930[2][32]; extern Pm *D_011F5A30[2][32]; extern Fx *D_011F5B30[2][32]; extern s32 D_00389F70[2][32]; extern u8 D_011F5330[], D_011F5530[], D_0037E970[], D_0037E9F0[], D_00384470[], D_003844F0[], D_00387170[];
void func_0023C758(s32, s32); void func_0023C6E8(Vc *); void func_00295088(void *, s32); void func_0023C820(Mx *); void func_00240DC0(Mx *); s32 func_00240C88(Buf *, s32); s32 func_002978F8(s32);
s32 func_0023F940(Buf *out, Buf *in, Fx *fx, s32 n, s32 mode) { s32 rest; s32 i; s32 m1; s32 cnt; s32 off; s32 left; Mx *m = &D_011F5C30;
 m->x1C = mode; m->x10 = fx->x4 * 16384.0f; if (m->x10 > 0x4000) m->x10 = 0x4000; m->x14 = fx->x8 * 16384.0f; if (m->x14 > 0x4000) m->x14 = 0x4000;
 { s32 k, q, v; v = out->x8; k = fx->x0; q = out->x0 + (v >> 8) * 0x400 + (v & 0xFF) * 2; m->x8 = q; m->xC = q + 0x200; switch (k) { default: D_003FF5E0 = 1; m1 = 0; off = 0; break; case 0: D_003FF5E0 = 1; m1 = 0; off = 0; break; case 1: D_003FF5E0 = 2; m1 = 0xFF; off = 0x100; break; }
  }
 cnt = n >> 8; rest = cnt << 9;
 for (i = 0; i < cnt; i++) { if (!(in->xC & 3) || !(out->xC & 3)) { if (mode == 0) func_0023C758(rest, D_011F5C30.x8); break; }
 { s32 v, h, l, q; v = in->x8; h = (v & ~m1) * D_003FF5E0; left = in->x4 - v; l = v & m1; q = in->x0 + l * 2 + h * 2; D_011F5C30.x0 = q; D_011F5C30.x4 = q + off * 2; }
 if (left >= 0x100) { D_011F5C30.x18 = 0x100; func_00240DC0(&D_011F5C30); D_011F5C30.x8 += 0x400; D_011F5C30.xC += 0x400; }
 else { D_011F5C30.x18 = left; func_00240DC0(&D_011F5C30); D_011F5C30.x8 += D_011F5C30.x18 * 2; D_011F5C30.xC += D_011F5C30.x18 * 2; D_011F5C30.x18 = 0x100 - left;
 if (mode == 0 && (in->xC & 3) == 1) { func_0023C758(D_011F5C30.x18, D_011F5C30.x8); func_0023C758(D_011F5C30.x18, D_011F5C30.xC); }
 else { { s32 q = in->x0; D_011F5C30.x0 = q; D_011F5C30.x4 = q + off * 2; } func_00240DC0(&D_011F5C30); }
 { s32 t = D_011F5C30.x18 * 2 + 0x200; D_011F5C30.x8 += t; D_011F5C30.xC += t; } }
 in->x8 += 0x100; if (in->x8 >= in->x4) { in->x8 -= in->x4; if ((in->xC & 3) == 1) { in->x8 = 0; in->xC &= 0xFFFFFFFC; } }
 func_00240C88(out, 0x100); rest -= 0x200; }
 return 0; }
