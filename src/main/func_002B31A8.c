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


extern s32 D_003B124C, D_003B11C0_[], D_01F20880[], D_01F20890[]; s32 func_002AD100(void); Fl *func_002AC930(void);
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




extern volatile s32 D_003B11C0[];
#define Cd Cdq
#define Ca Caq
#define Cn Cnq
#define Fi Fiq
#undef CALL
typedef struct { s32 p[9]; s32 x24; } Cd; extern Cd D_01F22640; extern s32 D_01F23C00[3], D_003B2094, D_003B2090, D_01F22668, D_01F2266C, D_01F22670; extern u8 D_01F22B40[], D_01F22C00[]; extern char D_01F22680[];
typedef struct { s32 x0, x4, x8, xC, x10, x14; void *x18, *x1C; u8 x20[16]; } Ca; typedef struct { s32 x0, x4, x8, xC; void *x10; char name[0x400]; } Cn; extern Ca D_01F226C0; extern Cn D_01F226F0;
#define HEAD if (func_002A9070(D_003B2094) < 0) return -200; if (!D_01F22640.x24) { func_002A9040(D_003B2094); return -100; }
#define NAME(c) if (c) { func_002A9040(D_003B2094); return -210; }
#define CALL(fn, buf, sz, cb, arg, id) r = func_002AC1B0(&D_01F22640, fn, 1, &buf, sz, D_01F23C00, 4, cb, arg); if (r == 0) D_003B2090 = id; else func_002A9040(D_003B2094); return r;
#define SN func_0029B988(D_01F226F0.name, name, 0x3FF);
#define SZ D_01F226F0.name[0x3FF] = 0;
typedef struct { u8 p[32]; char name[32]; } Fi;
extern u8 D_01F226A0[];
s32 func_002B31A8(s32 port, s32 slot, char *name, void *tab, s32 valid) { s32 r; HEAD NAME(!name || !*name) D_01F226F0.x0 = port; D_01F226F0.x4 = slot; valid &= 7; D_01F226F0.x8 = valid; *(A64 *)D_01F22680 = *(A64 *)tab;D_01F226F0.x10 = D_01F22680; SN SZ func_002A92A0(0); CALL(14, D_01F226F0, 0x414, 0, 0, 14) }
