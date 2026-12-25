/* CC: ee-gcc -O2 -G8 --as296 --orig-cnops */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { s32 x0, x4, x8; u32 xC; } Buf; typedef struct { s32 x0, x4, x8, xC; u32 x10, x14; s32 x18, x1C; } Mx; typedef struct { s32 x0; f32 x4, x8; } Fx; typedef struct { f32 x, y, z; } V3;
typedef struct { s32 x0; s32 x4; u32 x8; u32 xC; s32 x10, x14, x18; } Wk; typedef struct { u8 p[0x80]; u8 x80[0x10]; s16 *x90, *x94; s32 x98, x9C; s16 *xA0, *xA4; s32 xA8, xAC; s32 xB0; s32 xB4, xB8, xBC; void *xC0; f32 xC4, xC8; s32 xCC; u8 xD0[0x10]; f32 xE0; s16 *xE4, *xE8, *xEC; s32 pF0[4]; Wk w; } Vc;
typedef struct { s32 x0, x4; s32 x8; f32 xC; f32 x10; f32 x14, x18; V3 *x1C; } Pm;
extern s32 D_003FF5D0, D_003FF5D4, D_003FF5D8[2], D_003FF5E0, D_003FF5E0;
extern s16 *D_003FF5E8[2], *D_003FF5F0[2], *D_003FF5F8[2]; extern Buf *D_003FF600[2]; extern Mx D_011F5C30;
extern Vc *D_011F5830[2][32]; extern Wk *D_011F5730[2][32]; extern Buf *D_011F5930[2][32]; extern Pm *D_011F5A30[2][32]; extern Fx *D_011F5B30[2][32]; extern s32 D_00389F70[2][32]; extern u8 D_011F5330[], D_011F5530[], D_00387170[]; extern s16 D_0037E970[][64], D_00384470[][64];
void func_0023C758(s32, s32); void func_0023C6E8(Vc *); void func_00295088(void *, s32); void func_0023C820(Mx *); void func_00240DC0(Mx *); s32 func_00240C88(Buf *, s32); void *func_002978F8(s32);

void func_0023C788(Vc *); void func_0023D678(Vc *); void func_0023C900(s32, Buf *, Wk *); s32 func_00240B18(s32 *, Buf *, Pm *, Wk *, Vc *, s32);
void func_0023C710(s32); void func_0023CA60(Vc *);
void func_0023C710(s32); void func_0023CA60(Vc *);
extern const f32 D_003FF500, D_003FF504, D_003FF508, D_003FF50C, D_003FF510; extern u8 D_00381670[];
f32 func_002A4780(f32, f32); f32 func_002A4EF0(f32); u32 func_002C1CF0(f32); s32 func_0023E700(s32 *, Buf *, Buf *, Pm *, Wk *, Vc *, s32, s32); s32 func_0023FC80(s32 *, Buf *, Buf *, Pm *, Wk *, Vc *, s32, s32);
s32 func_0023E3C0(Buf *, Buf *, Fx *, s32, s32); s32 func_0023F940(Buf *, Buf *, Fx *, s32, s32); void func_00240F50(s32, s16 *, s16 *, s16 *, Buf *); void func_00240EA0(s32, Buf *);
static __inline__ f32 sqrtf_(f32 x) { f32 r; __asm__("nop; nop; sqrt.s %0, %1" : "=f"(r) : "f"(x)); if (r != r) r = func_002A4EF0(x); return r; }
s32 func_0023F548(u32 port, Buf *a, Pm *b, Vc *c) { s32 i; s32 r = -1;
 if (port < 2 && D_003FF600[port] != 0) { for (i = 0; i < 32; i++) { if (D_011F5930[port][i] == 0 && D_011F5A30[port][i] == 0) {
 D_011F5930[port][i] = a; D_011F5A30[port][i] = b;
 if (c == 0) { D_011F5830[port][i] = (Vc *)func_002978F8(0x120); if ((s32)D_011F5830[port][i] < 0) return -1; } else D_011F5830[port][i] = c;
 { Vc *v = D_011F5830[port][i]; Wk *w = &v->w; D_011F5730[port][i] = w; v->xAC = 0x100; w->x4 = 0x100; v->xB0 = (s32)D_011F5330; v->xC0 = D_011F5530; w->x0 = (s32)D_011F5330; func_0023C6E8(v); }
 func_00295088(D_011F5830[port][i]->x80, 0x10); func_00295088(D_011F5830[port][i]->xD0, 0x10);
 if (D_003FF5D4 == 0) { D_011F5830[port][i]->x90 = D_0037E970[0]; D_011F5830[port][i]->x94 = D_0037E970[1]; } else { D_011F5830[port][i]->x90 = D_00384470[0]; D_011F5830[port][i]->x94 = D_00384470[1]; } D_011F5830[port][i]->xC4 = 0.0f; D_011F5830[port][i]->xC8 = 0.0f; D_011F5830[port][i]->x98 = 0; D_011F5830[port][i]->xE4 = D_003FF5F0[port]; D_011F5830[port][i]->xE8 = D_003FF5F0[port]; D_011F5830[port][i]->xEC = D_003FF5F8[port]; D_011F5730[port][i]->x14 = 0; D_011F5730[port][i]->x18 = 0; D_00389F70[port][i] = 1; D_003FF5D8[port]++; r = i; break; } } } return r; }
