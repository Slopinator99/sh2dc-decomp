/* CFLAGS: -O2,p --tu-context */
#include "version.h"
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} V __attribute__((aligned(16)));
typedef struct E E;
struct E
{
  s32 x0;
  s32 x4;
  u8 p8[8];
  s16 x10;
  s16 x12;
  u8 p14[12];
  V pos;
  u8 p30[0x140];
  s32 x170;
  u8 p174[0x68];
  E *next;
};
typedef struct 
{
  s16 x0;
  s16 x2;
  s16 x4;
  s16 x6;
  u8 p8[8];
  V pos;
  V rot;
} Qa;
typedef struct 
{
  f32 x0;
  f32 x4;
  s16 x8;
  s16 xA;
  u32 xC;
} Ra;
typedef struct 
{
  s16 x0;
  s16 x2;
  s32 x4;
  s32 x8;
  s16 xC;
  s16 xE;
  s16 x10;
  s16 x12;
} Ta;
typedef struct 
{
  u8 p[0xC];
  Ra *r;
  Qa *q;
  Ta *t;
  u8 p18[0x10];
  s32 x28;
} Mp;
typedef struct 
{
  u8 p[0x20];
  V pos;
} Pl;
extern Mp *D_011377A0;
extern u32 D_011377B0[];
extern Pl *D_003FF780;
extern s32 D_01101BA4;
extern u8 D_0123626C;
s32 func_001B8E10(void);
E *func_001D1790(void);
void func_001D16A0(E *, s32, s32);
E *func_0011ED60(u16, s16);
E *func_001D8F40(s16, s16, V *, V *, s32);
void func_002219D0(s32);
s32 func_001B8E60(s32, f32, f32);
s32 func_001B4060(s32, s32, s32);
f32 func_001B1F40(s16 *);
s32 func_001D9370(Ta *, s32);
static inline void clr(V *v) { asm { sqc2 vf0, 0(v) } }
inline static s32 bit(s32 n)
{
  return (D_011377B0[n >> 5] >> (n & 0x1F)) & 1;
}

static inline f32 sq(register f32 x) { register f32 r; asm { mul.s r, x, x } return r; }
extern s32 D_01137730;
extern s32 D_01180178;
extern u8 D_01180180[];
s32 func_00285840(void);
void func_00285870(void);
void func_00221EC0(void *);
f32 func_00267350(s32);
s32 func_002445D0(s16);
s32 func_002445F0(s16);
s32 func_00182210(s16);
static inline f32 absf(register f32 x) { asm { abs.s x, x } return x; }
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
#define itof(x) ((f32)(x))
static inline f32 itoh(register s32 i) { register f32 f; asm {
 mtc1 i, f
 nop
 cvt.s.w f, f
 } return f; }
#else
#define itoh itof
static inline f32 itof(register s32 i) { register f32 f; asm { .set noreorder
 mtc1 i, f
 cvt.s.w f, f
 .set reorder
 } return f; }
#endif
static inline f32 sqx(register f32 x) { asm { mul.s x, x, x } return x; }
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
#pragma opt_propagation off
void func_001D79C0(s32 lc) { E *e; E *nx; Ta *t; Ra *r; Qa *q; V pos; V rot; s32 cnt; s32 k; s32 n; f32 w; f32 rr; f32 r2; f32 r3; f32 g; if (D_01137730 && lc) return; if (lc) { if (D_01180178 && func_00285840()) { func_00285870(); func_00221EC0(D_01180180); D_01180178 = 0; } } else D_01180178 = 0; e = func_001D1790(); cnt = 0; for (; e != 0; e = nx) { nx = e->next; if (((e->x10 >> 8) == 2) && ((((u32) e->x170) >> 10) & 1)) { if ((e->x12 < 0x11) || ((absf(e->pos.x - D_003FF780->pos.x) + absf(e->pos.z - D_003FF780->pos.z)) < 16000.0f || sqx(e->pos.x - D_003FF780->pos.x) + sqx(e->pos.z - D_003FF780->pos.z) < 256000000.0f)) cnt++; else { e->x170 &= ~0x400; e->x4 &= ~0x10; } } else if (((((e->x10 >> 8) == 3) || ((e->x10 >> 8) == 4)) || ((e->x10 >> 8) == 5)) || ((e->x10 >> 8) == 7)) { w = func_00267350(e->x10); if ((func_002445D0(e->x10) && (!func_002445F0(e->x10))) || (!((absf(e->pos.x - D_003FF780->pos.x) + absf(e->pos.z - D_003FF780->pos.z)) <= (rr = 8000.0f + w) || sqx(e->pos.x - D_003FF780->pos.x) + sqx(e->pos.z - D_003FF780->pos.z) <= sqx(rr)))) func_001D16A0(e, 0, 0); } } if (bit(15)) { e = func_0011ED60(0x105, 0); if (e == 0) e = func_001D8F40(0x105, 0, &pos, &rot, 0); if (e && (!((D_01101BA4 >> 6) & 1))) e->x4 |= 0x10; } for (q = D_011377A0->q; (q != 0) && (q->x0 != 0); q++) { if (q->x4 && bit(q->x4)) continue; if (q->x6 && (!bit(q->x6))) continue; if (func_002445D0(q->x0) && (!func_002445F0(q->x0))) continue; if (func_0011ED60(q->x0, q->x2)) continue; w = func_00267350(q->x0); if (!(absf(q->pos.x - D_003FF780->pos.x) < (r2 = 8000.0f + w) && absf(q->pos.z - D_003FF780->pos.z) < r2 && sqx(q->pos.x - D_003FF780->pos.x) + sqx(q->pos.z - D_003FF780->pos.z) < sqx(r2))) continue; e = func_001D8F40(q->x0, q->x2, &q->pos, &q->rot, 0); if (e) e->x4 |= 0x10; } clr(&pos); clr(&rot); for (r = D_011377A0->r; r != 0; r++) { k = (r->xC >> 29) & 7; if (k == V2001(0, 7)) break; n = r->xC & 0x3FFF; if (bit(n)) continue; if (bit(n + 1)) continue; if (func_001B4060((r->xC >> 26) & 7, (r->xC >> 20) & 0x1F, 0) == 0) continue; switch (k) { case 1: k = 0x703; break; case 2: k = 0x724; break; case 3: k = 0x723; break; case 4: k = 0x700; break; case 5: k = 0x701; break; case 6: k = 0x733; break; V2001(case 7: k = 0x749; break;, ) } if (func_0011ED60(k, n)) continue; w = func_00267350(k); if (!(absf(r->x0 - D_003FF780->pos.x) < (r3 = 8000.0f + w) && absf(r->x4 - D_003FF780->pos.z) < r3 && sqx(r->x0 - D_003FF780->pos.x) + sqx(r->x4 - D_003FF780->pos.z) < sqx(r3))) continue; pos.x = r->x0; pos.y = func_001B1F40(&r->x8); pos.z = r->x4; rot.y = func_001B1F40(&r->xA); e = func_001D8F40(k, n, &pos, &rot, 0); e->x4 |= 0x10; } for (t = D_011377A0->t; (t != 0) && (t->x0 != 0); t++) { if (cnt >= 3) return; e = func_0011ED60(t->x0, t->x2); if (e && ((((u32) e->x170) >> 10) & 1)) continue; if (!func_001D9370(t, 0)) continue; if (!func_00182210(t->x0)) continue; w = sqx((f32) t->x4 - D_003FF780->pos.x) + sqx((f32) t->x8 - D_003FF780->pos.z); if ((w > 64000000.0f) && (w < 256000000.0f)) { if (e == 0) { pos.x = itof(t->x4); pos.y = itof(t->xC); pos.z = itof(t->x8); rot.y = itoh(t->xE) / 4096.0f; e = func_001D8F40(t->x0, t->x2, &pos, &rot, t->x10); } if (e) { e->x170 |= 0x400; e->x4 |= 0x10; cnt++; } } } }
