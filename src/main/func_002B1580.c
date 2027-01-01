/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s32 p[9]; s32 x24; } Cd; extern Cd D_01F20EC0; extern s32 D_003B1240, D_003B1248, D_01F20840[]; typedef struct { s32 x0, x4, x8, xC, x10, x14; } Sm; typedef struct { s32 x0, x4, x8, xC; } Fl; Fl *func_002AC9B8(s32); extern Fl D_01F20CC0[32];
typedef struct { s32 sem; s32 *res; s32 n; } Hd;
#define INIT if (!D_003B1240) func_002ACF38();
#define SEMA s.x4 = 1; s.x8 = 0; s.x14 = 0; sem = func_002A9020(&s);
#define SET p->h.sem = sem; p->h.res = &ret; p->h.n = 4;
#define CALL(fn, size) (func_002AC1B0(&D_01F20EC0, fn, 0, &D_01F1FC00, size, D_01F20840, 4, 0, 0) < 0)
#define FAIL(D, e) { D(sem); func_002ACE68(); return e; }
#define END(e) r = *(s32 *)((u32)D_01F20840 | 0x20000000); func_002ACE68(); if (r == 0) { func_002A9030(sem); return e; } func_002A9060(sem); func_002A9030(sem);
#define CP(d, s) for (i = 0; i < 0x400; i++) if ((d[i] = s[i]) == 0) break;
#define VARS Pk *p = &D_01F1FC00; Sm s; s32 ret; s32 sem, r;


#define SETD D_01F1FC00.h.sem = sem; p->h.res = &ret; p->h.n = 4;


extern s32 D_003B124C, D_003B11C0[], D_01F20880[], D_01F20890[]; s32 func_002AD100(void); Fl *func_002AC930(void);
#define ASYNC func_002A9060(D_003B124C); for (i = 0; i < 32; i++) if (D_003B11C0[i] == -1) { D_003B11C0[i] = p->h.sem; p->h.sem = -p->h.sem; break; } func_002A9040(D_003B124C);
#define CALL2(fn, size) (func_002AC1B0(&D_01F20EC0, fn, 0, p, size, D_01F20840, 4, 0, 0) < 0)
#define CHK if (!D_003B1240) { func_002ACE68(); return -1; }
#define FCHK if (!f || !f->x4) { func_002ACE68(); return -9; }


typedef char *va_list;
#define va_start(a, l) a = (char *)__builtin_next_arg(l) - (8 - __builtin_args_info(2)) * 8
#define va_arg(a, t) (*(t *)((a += 8) - 8))
#define A4 A4x
typedef struct { u8 b[4]; } A4; typedef struct { u8 b[64]; } A64; typedef struct { u8 b[252]; } A252; typedef struct { u8 b[324]; } A324;
#define UNC(p) ((u32)(p) | 0x20000000)
typedef struct { s32 a, b, c, d; } Te; typedef struct { s32 n0, n1, n2, w; Te *t0, *t1, *t2; } Tb; extern Tb D_003B1888; void func_002B14A0(s32, s32, s32, s32, s32);
#define LP for (; i < n; i++, e++) func_002B14A0(i, e->a, e->b, e->c, e->d);
#define OV(s) if (n > 48) { func_002AB190(s); func_002B1EB0(1); }
s32 func_002B1580(void) { register s32 i __asm__("$25"); s32 n, j; Te *e; Tb *t = &D_003B1888; func_002AB190("# TLB spad=0 kernel=1:%d default=%d:%d extended=%d:%d\n", D_003B1888.n0 - 1, D_003B1888.n0, D_003B1888.n0 + D_003B1888.n1 - 1, D_003B1888.n0 + D_003B1888.n1, D_003B1888.n0 + D_003B1888.n1 + D_003B1888.n2 - 1); __asm__ volatile ("mtc0 $0,$6\n\tsync.p"); i = 0; n = D_003B1888.n0; OV("# TLB over flow (1)") e = D_003B1888.t0; LP n = i + D_003B1888.n1; OV("# TLB over flow (2)") e = D_003B1888.t1; LP D_003B1888.w = i; __asm__ volatile ("mtc0 %0,$6\n\tsync.p" : : "r"(i)); if (D_003B1888.n2 > 0) { n = i + D_003B1888.n2; OV("# TLB over flow (3)") e = D_003B1888.t2; LP } for (j = i; j < 48; j++) func_002B14A0(j, 0, 0xE0000000 + (j << 13), 0, 0); return i; }
