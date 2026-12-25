/* CC: ee-gcc -O2 -G8 --as296 --orig-cnops */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { s32 x0, x4, x8; u32 xC; } Buf; typedef struct { s32 x0, x4, x8, xC; u32 x10, x14; s32 x18, x1C; } Mx; typedef struct { s32 x0; f32 x4, x8; } Fx; typedef struct { f32 x, y, z; } V3;
typedef struct { s32 x0; s32 x4; u32 x8; u32 xC; s32 x10, x14, x18; } Wk; typedef struct { u8 p[0x80]; u8 x80[0x10]; void *x90, *x94; s32 x98, x9C; void *xA0, *xA4; s32 xA8, xAC; s32 xB0; s32 xB4, xB8, xBC; void *xC0; f32 xC4, xC8; s32 xCC; u8 xD0[0x10]; f32 xE0; s16 *xE4, *xE8, *xEC; s32 pF0[4]; Wk w; } Vc;
typedef struct { s32 x0, x4; s32 x8; f32 xC; f32 x10; f32 x14, x18; V3 *x1C; } Pm;
extern s32 D_003FF5D0, D_003FF5D4, D_003FF5D8[2], D_003FF5E0, D_003FF5E8[2], D_003FF5F0[2], D_003FF5F8[2]; extern Buf *D_003FF600[2]; extern Mx D_011F5C30;
extern Vc *D_011F5830[2][32]; extern Wk *D_011F5730[2][32]; extern Buf *D_011F5930[2][32]; extern Pm *D_011F5A30[2][32]; extern Fx *D_011F5B30[2][32]; extern s32 D_00389F70[2][32]; extern u8 D_011F5330[], D_011F5530[], D_0037E970[], D_0037E9F0[], D_00384470[], D_003844F0[], D_00387170[];
void func_0023C758(s32, s32); void func_0023C6E8(Vc *); void func_00295088(void *, s32); void func_0023C820(Mx *); void func_00240DC0(Mx *); s32 func_00240C88(Buf *, s32); s32 func_002978F8(s32);

void func_0023C788(Vc *); void func_0023D678(Vc *); void func_0023C900(s32, Buf *, Wk *); s32 func_00240B18(s32 *, Buf *, Pm *, Wk *, Vc *, s32);
void func_0023C710(s32); void func_0023CA60(Vc *);
void func_0023C710(s32); void func_0023CA60(Vc *);
s32 func_0023FC80(s32 *st, Buf *out, Buf *b, Pm *p, Wk *w, Vc *v, s32 n, s32 mode) { /*<*/s32 i; s32 left; s32 step; s32 cnt;/*>*/
 v->xBC = 0; if (mode != 0) v->xBC = 1; cnt = n >> 8;
 { s32 x = out->x8; s32 q = out->x0 + (x >> 8) * 0x400 + (x & 0xFF) * 2; v->xB4 = q; v->xB8 = q + 0x200; }
 if (!(p->x10 >= 0.0f && p->x10 >= p->xC)) { switch (p->x8 & 6) { case 0: default: { if (*st == 0) { func_0023C6E8(v); func_00295088(v->x80, 0x10); func_00295088(v->xD0, 0x10); v->x98 = 0; w->x14 = 0; w->x18 = 0; v->xC4 = 0.0f; v->xC8 = 0.0f; *st = 1; }
for (i = 0; i < cnt; i++) { if (!(b->xC & 3) || !(out->xC & 3)) { if (mode == 0) func_0023C758((cnt - i) << 9, v->xB4); break; } { s32 x = b->x8; s32 z = b->x4; left = z - x; v->xB0 = b->x0 + x * 2; } if (left >= 0x100) { v->xAC = 0x100; func_0023C788(v); v->xB4 += 0x400; v->xB8 += 0x400; } else { v->xAC = left; func_0023C788(v); v->xB4 += v->xAC * 2; v->xB8 += v->xAC * 2; v->xAC = 0x100 - left; if (mode == 0 && (b->xC & 3) == 1) { func_0023C758(v->xAC, v->xB4); func_0023C758(v->xAC, v->xB8); } else { v->xB0 = b->x0; func_0023C788(v); } { s32 t = v->xAC * 2 + 0x200; v->xB4 += t; v->xB8 += t; } } func_00240B18(st, b, p, w, v, 0x100); /*<*/func_00240C88(out, 0x100); /*>*/ } return 0; }
 case 2: { if (*st == 0) { func_0023C6E8(v); func_00295088(v->x80, 0x10); func_00295088(v->xD0, 0x10); v->x98 = 0; v->xC4 = 0.0f; v->xC8 = 0.0f; *st = 1; }
for (i = 0; i < cnt; i++) { if (w->x10 != 0 || !(out->xC & 3)) { if (mode == 0) func_0023C758((cnt - i) << 9, v->xB4); break; } func_0023C900(0x100, b, w); func_0023C788(v); v->xB4 += 0x400; v->xB8 += 0x400; func_00240B18(st, b, p, w, v, 0x100); /*<*/func_00240C88(out, 0x100); /*>*/ } return 0; }
 case 4: { v->xAC = 0x100; w->x14 = 0; w->x18 = 0; for (i = 0; i < cnt; i++) { if (!(b->xC & 3) || !(out->xC & 3)) { if (mode == 0) func_0023C758((cnt - i) << 9, v->xB4); break; } { s32 x = b->x8; s32 z = b->x4; left = z - x; v->xB0 = b->x0 + x * 2; } if (left >= 0x100) { v->xAC = 0x100; func_0023D678(v); v->xB4 += 0x400; v->xB8 += 0x400; } else { v->xAC = left; func_0023D678(v); v->xB4 += v->xAC * 2; v->xB8 += v->xAC * 2; v->xAC = 0x100 - left; if (mode == 0 && (b->xC & 3) == 1) { func_0023C758(v->xAC, v->xB4); func_0023C758(v->xAC, v->xB8); } else { v->xB0 = b->x0; func_0023D678(v); } { s32 t = v->xAC * 2 + 0x200; v->xB4 += t; v->xB8 += t; } } func_00240B18(st, b, p, w, v, 0x100); /*<*/func_00240C88(out, 0x100); /*>*/ } return 0; }
 case 6: { for (i = 0; i < cnt; i++) { if (w->x10 != 0 || !(out->xC & 3)) { if (mode == 0) func_0023C758((cnt - i) << 9, v->xB4); break; } func_0023C900(0x100, b, w); func_0023D678(v); v->xB4 += 0x400; v->xB8 += 0x400; func_00240B18(st, b, p, w, v, 0x100); /*<*/func_00240C88(out, 0x100); /*>*/ } return 0; } } }
 else { if (*st == 0) { func_0023C6E8(v); func_00295088(v->x80, 0x10); func_00295088(v->xD0, 0x10); v->x98 = 0; w->x14 = 0; w->x18 = 0; v->xC4 = 0.0f; v->xC8 = 0.0f; *st = 1; } step = (s32)((f32)(w->x8 << 8) * (1.0f / 2048.0f)); for (i = 0; i < cnt; i++) {
 if (p->x8 & 2) { if ((w->x10 & 1) || !(out->xC & 3)) { if (mode == 0) func_0023C758((cnt - i) << 9, v->xB4); break; } w->xC += step; if (w->xC >= b->x4) { if ((b->xC & 3) == 1) { w->x10 = 1; w->xC = 0; } else w->xC -= b->x4; } }
 else if (!(b->xC & 3) || !(out->xC & 3)) { if (mode == 0) func_0023C758((cnt - i) << 9, v->xB4); break; }
 if (mode == 0) { func_0023C758(0x100, v->xB4); v->xB4 += 0x400; func_0023C758(0x100, v->xB8); v->xB8 += 0x400; func_0023C758(0x100, (s32)v->xE4); v->xE4 += 0x100; if (v->xE4 >= v->xEC) v->xE4 -= v->xEC - v->xE8; }
 func_00240B18(st, b, p, w, v, 0x100); /*<*/func_00240C88(out, 0x100); /*>*/ } }
 return 0; }
