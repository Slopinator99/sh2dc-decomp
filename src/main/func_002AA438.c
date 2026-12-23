/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s16 a, b, c; u16 v; s32 f, g; } __attribute__((aligned(8))) Gp; Gp *func_002A7600(void);
typedef u32 Q __attribute__((mode(TI)));
typedef struct { u64 FBP:9, p0:7, FBW:6, p1:2, PSM:6, p2:2, FBMSK:32; } Fr;
typedef struct { u64 ON:1, p:63; } B1;
typedef struct { u64 frame, frameA, zbuf, zbufA, xyo, xyoA, sci, sciA; B1 pmc; u64 pmcA; B1 cc; u64 ccA; B1 dt; u64 dtA; u64 test, testA; } Draw;
typedef struct { u64 test, testA, prim, primA, rgba, rgbaA, xyz, xyzA, xyz2, xyz2A, tst2, tst2A; } Clr;
typedef struct { u64 pmode, smode2, dispfb, display, bg; } Disp;
typedef struct { u64 FBP:9, p:55; } Fb;
typedef struct { u64 NLOOP:15, EOP:1, p:30, PRE:1, PRIM:11, FLG:2, NREG:4; u64 REGS0:4, REGS1:60; } Tag;
#define CHCR(a) (*(volatile u32 *)(a))
struct Hdr { u16 x0; s16 x2, x4; s8 x6, x7; s32 x8; }; struct S { volatile s32 id; volatile s32 x4, x8, xC; u8 *x10; u8 *x14; struct { s32 p[3]; u8 *c; } *x18; }; extern char D_003CB848[], D_003CB870[], D_003CB888[], D_003CB8A0[];
void func_002AA3B8(void *);
void func_002AA438(s32 code, s32 n, struct S *s) { s32 r; struct Hdr *h; switch (code) {
 case 1: case 2: if (n) { if ((u32)(s->x8 + n) > 0x140) func_002AB190(D_003CB848); n = func_002AA278(s->id, s->x14 + s->x8, n & 0xFFFF); if (n < 0) func_002AB190(D_003CB870); s->x8 += n; } else { h = (struct Hdr *)s->x14; for (n = 12; n < h->x0; n++) { *s->x18->c = s->x14[n]; func_002AA3B8(s->x18); } s->x8 = 0; } break;
 case 3: r = func_002AA2B0(s->id, s->x10, s->x4 & 0xFFFF); if (r < 0) { func_002AB190(D_003CB888, r); s->xC = 0; } else { s->x10 += r; s->x4 -= r; } break;
 case 4: if (s->x4) func_002AB190(D_003CB8A0, s->x4); s->xC = 0; break; } }
