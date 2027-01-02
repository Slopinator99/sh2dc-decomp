/* CFLAGS: -O2,p */
/* shadowMakeVertexTags: a name of ours, the original name is not known */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { s16 v[8]; } H8; typedef struct { s32 a; s16 b, c; s32 d, e; } Hd; typedef struct { u8 p[0x60]; u32 *x60; u8 *x64; u8 p68[8]; } El; typedef struct { s16 x0, x2; u8 p4[0x3C]; u8 *x40; El *x44; } Ob; typedef struct { s32 x0; u32 *cur; } Pk; void shadowAddPacketCountA(s32, Ob *);
#define PA p[0] = 0x30000002; p[1] = (u32)s; p[2] = 0x1000101; p[3] = 0x6D048000; p[4] = (g.v[3] - 2) | 0x30000000; p[5] = (u32)(s + 0x20); p[6] = 0x1000102; p[7] = ((g.v[2] - 3) << 16) | 0x6D008005; p[8] = 0x10000000; p[9] = 0; p[10] = 0; p[11] = 0x17000000; p += 12; shadowAddPacketCountA(0x20, o);
#define PB(a, b, c) p[0] = 0x30000001; p[1] = (u32)s; p[2] = 0x1000101; p[3] = 0x6D028000; p[4] = 0x30000001; p[5] = (u32)(s + 0x10); p[6] = a; p[7] = 0x6D028002; p[8] = (g.v[3] - 2) | 0x30000000; p[9] = (u32)(s + 0x20); p[10] = b; p[11] = ((g.v[2] - 3) << 16) | c; p[12] = 0x10000000; p[13] = 0; p[14] = 0; p[15] = 0x17000000; p += 16; shadowAddPacketCountA(0x30, o);
void shadowMakeVertexTags(Ob *o, Pk *k, f32 d) { u32 *p = k->cur; u8 *s = o->x40; H8 t = *(H8 *)s; s += 0x10; o->x2 = t.v[1]; while (t.v[2] != 0) { Hd u = *(Hd *)s; o->x44[u.b].x64 = s; o->x44[u.b].x60 = p;
 p[0] = 0x30000004; p[1] = (u32)(s + 0x10) & 0x7FFFFFFF; p[2] = 0x1000101; p[3] = 0x6D080000; s += 0x60; p[4] = 0x30000006; p[5] = (u32)&o->x44[u.b] & 0x7FFFFFFF; p[6] = 0x1000101; p[7] = 0x6C060006; p[8] = 0x10000000; p[9] = 0; p[10] = 0x14000000; p[11] = 0x11000000; p += 12; shadowAddPacketCountA(0x30, o);
 while (u.c != 0) { H8 g = *(H8 *)s; if (g.v[1] == 1 || g.v[1] == 2) { PA } else if (g.v[1] == 5 || g.v[1] == 6) { PB(0x1000102, 0x1000203, 0x6D008006) } else if (g.v[1] == 3 || g.v[1] == 4) { PB(0x1000203, 0x1000102, 0x6D008005) } else if (d < 0.0f) { if (g.v[1] == 7) { PA } else if (g.v[1] == 8 || g.v[1] == 9) { PB(0x1000102, 0x1000203, 0x6D008006) } else if (g.v[1] == 10) { PB(0x1000203, 0x1000102, 0x6D008005) } }
 shadowAddPacketCountA(0x10, o); s += g.v[3] * 16; u.c--; }
 p[0] = 0x60000000; p[1] = 0; p[2] = 0; p[3] = 0; p += 4; shadowAddPacketCountA(0x10, o); t.v[2]--; } k->cur = p; }
