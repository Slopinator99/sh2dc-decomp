/* CC: ee-gcc -O2 -G0 --cc01 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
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
#define va_start(a, l) a = (char *)__builtin_next_arg(l) - 56
#define va_arg(a, t) (*(t *)((a += 8) - 8))
typedef struct { u8 b[4]; } A4; typedef struct { u8 b[64]; } A64; typedef struct { u8 b[252]; } A252; typedef struct { u8 b[324]; } A324;
#define UNC(p) ((u32)(p) | 0x20000000)

extern s32 D_01F24240[16], D_01F24280[], D_003B2300, D_003B2308, D_003B230C, D_003B2310, D_003B2314, D_003B2318, D_003B231C, D_003B2320, D_003B2324, D_003B2328;
#define b D_01F24240
s32 func_002BD760(s32 a, ...) { va_list ap; s32 code, i, r, m, cb = 0; s32 pad[4]; va_start(ap, a); b[0] = (s32)b; code = va_arg(ap, s32); { s32 *q = &b[1]; for (i = 0; i < 6; i++) *q++ = va_arg(ap, s32); }  m = 0; if (a == 0) { m = 1; cb = D_003B2300; } if (code == 0x8110) { if (b[1] == 0) D_003B2308 = b[2]; else D_003B230C = b[2]; } else if (code == 0x8120) D_003B2310 = b[1]; else if (code == 0x8160) { if (b[1] == 0) { D_003B2314 = b[2]; D_003B2320 = b[3]; } else { D_003B2318 = b[2]; D_003B2324 = b[3]; } } else if (code == 0x8170) { D_003B231C = b[1]; D_003B2328 = b[2]; } if (code == 0x8130) { func_002AC1B0(D_01F24280, b[1] | 0x8130, m, b[2], 0x40, 0, 0, cb, b[0]); r = b[0]; } else if (code == 0x8140) { func_002AC1B0(D_01F24280, b[1] | 0x8140, m, b, 0x40, b[2], 0x40, cb, b[2]); } else { func_002AC1B0(D_01F24280, code, m, b, 0x40, b, 0x10, cb, b); r = b[0]; } return r; }
#undef b
