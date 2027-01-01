/* CC: ee-gcc -O2 -G0 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s32 p[9]; s32 x24; } Cd;


typedef struct { s32 p[6]; u64 x18; s32 q[4]; } Bs; typedef struct { u64 x0; s32 x8, xC; s64 x10, x18; s32 x20, x24, x28; } Eh; typedef struct { u8 b[16]; } A16; void func_002B8C30(void *); extern A16 D_003CBE98; u32 func_002B8BE0(Bs *, s32);
#define G(n) func_002B8BE0(b, n)
#define I(x) ((u64)(x) << 24)
#define TS(d) { u32 t1, t2, t3; G(4); t1 = G(3); func_002B8C30(b); t2 = G(15); func_002B8C30(b); t3 = G(15); func_002B8C30(b); d = ((u64)((t1 >> 2) & 1) << 32) | (u32)((t1 << 30) | (t2 << 15) | t3); }
#define MPEG_CTX void
#include "mpeg_2001.h"
#ifdef VERSION_2001
extern u8 mpeg_tab[16] __attribute__((section(".data")));
#endif
void func_002B8C78();
s64 func_002BA850();
s32 func_002B9558(V2001(void *c MPEG_COMMA, ) Bs *b, Eh *e) { u32 len; s32 ext, n, st, esc, ti, hl, z, fl; V2001(A16 tab;, ) e->x28 = b->x18; V2001(tab = D_003CBE98;, ) G(24); e->x0 = (u64)G(8) << 32; e->x8 = G(16); e->x18 = -1; e->x10 = -1; if (e->x0 != I(0xBC00) && e->x0 != I(0xBE00) && e->x0 != I(0xBF00) && e->x0 != I(0xF000) && e->x0 != I(0xF100) && e->x0 != I(0xFF00) && e->x0 != I(0xF200) && e->x0 != I(0xF800)) { G(2); e->xC = G(2); G(4); fl = G(2); esc = G(1); ti = G(4); ext = G(1); hl = G(8); st = b->x18; if (fl & 2) TS(e->x10) if (fl == 3) TS(e->x18) if (esc == 1) G(48); if (ti) G(V2001(tab.b[ti], mpeg_tab[ti])); if (ext == 1) { u32 i, x, d, h, m, p, s; p = G(1); h = G(1); s = G(1); d = G(1); G(3); x = G(1); if (p == 1) { G(48); G(48); G(32); } if (h == 1) { func_002BA850(V2001(c MPEG_COMMA, ) "pack_header_field_flag needs to be '0' in PS\n"); return 0; } if (s == 1) G(16); if (d == 1) G(16); if (x == 1) { func_002B8C30(b); m = G(7); for (i = 0; i < m; i++) G(8); } } len = hl - (s32)((b->x18 - st) >> 3); if (len) func_002B8C78(b, len); z = e->x8 - hl; n = z - 3; e->x24 = n; e->x20 = b->x18; if (e->x0 == I(0xBD00)) { e->x0 |= (u32)G(32); n = z - 7; } if (n) func_002B8C78(b, n); } else if (e->x0 == I(0xBC00) || e->x0 == I(0xBF00) || e->x0 == I(0xF000) || e->x0 == I(0xF100) || e->x0 == I(0xFF00) || e->x0 == I(0xF200) || e->x0 == I(0xF800)) { s32 l = e->x8; if (e->x0 == I(0xBF00)) { e->x0 |= (u32)G(32); l -= 4; } if (l) func_002B8C78(b, l); } else if (e->x0 == I(0xBE00)) { if (e->x8) func_002B8C78(b, e->x8); } return 1; }
