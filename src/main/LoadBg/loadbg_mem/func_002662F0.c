/* CFLAGS: -O2,p */
/* RODATA: 0x3C97E0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct R R; struct R { u8 p[6]; u16 l; u8 p8[4]; R *next; }; typedef struct { u8 p[0xC]; u8 *base; s32 x10; R *head; } Rq; typedef struct C C; typedef struct M M;
s32 func_00265FC0(Rq *); s32 func_00265370(u8 *, R *); C *func_00265860(M *, R *); void func_00265660(M *, C *); void func_002658E0(Rq *, M *, u8 *, C *); void func_002655D0(C *); void func_002656D0(M *, C *); C *func_002658A0(M *, u8 *); void func_00265730(M *, C *); void func_002659D0(Rq *, M *, u8 *, C *); C *func_00265790(M *); void func_00265A60(Rq *, u8 *, R *); void func_00265960(Rq *, M *, u8 *, C *);
s32 func_002662F0(Rq *rq, M *m, s32 mx, s32 ml, s32 *o1, s32 *o2, s32 *o3, s32 *o4) { R *r; u8 *base; s32 a = 0, b = 0, cnt = 0, d = 0, ld;
 if (rq == 0) { if (o1) *o1 = 0; if (o2) *o2 = 0; if (o3) *o3 = 0; if (o4) *o4 = 1; return 1; }
 base = rq->base; ld = func_00265FC0(rq);
 for (r = rq->head; r != 0; r = r->next) { u8 *l = base + r->l * 16; s32 k = func_00265370(l, r); C *c, *e; switch (k) { case 0: case 3:
 c = func_00265860(m, r); if (c) { func_00265660(m, c); if (a + b < mx) { cnt++; if (k == 3) { func_002658E0(rq, m, l, c); func_002655D0(c); func_002656D0(m, c); b++; } else { e = func_002658A0(m, l); if (e) { func_00265660(m, e); func_00265730(m, e); func_002658E0(rq, m, l, c); func_002655D0(c); func_002656D0(m, c); b++; } else { func_002659D0(rq, m, l, c); a++; b++; func_00265730(m, c); } } } else { d++; func_00265730(m, c); } }
 else if (ld < ml) { c = func_00265790(m); if (k == 3 || c == 0) { func_00265A60(rq, l, r); ld++; } else if (a + b < mx) { C *f = func_002658A0(m, l); if (f) { func_00265660(m, f); func_00265730(m, f); } else { func_00265660(m, c); func_00265960(rq, m, l, c); func_00265730(m, c); } func_00265A60(rq, l, r); a++; ld++; } else d += 2; } else d++; break; case -1: d++; break; case -5: case -4: case -3: case -2: case 1: case 2: case 4: break; } }
 if (o1) *o1 = a; if (o2) *o2 = b; if (o3) *o3 = ld; if (o4) *o4 = d; return ld + d; }
