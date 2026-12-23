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
typedef struct { u8 b[0x400]; } A400; extern s32 *D_01F1FBC4;
typedef struct { Hd h; s32 xC, x10; A400 d; s32 x414, x418, x41C; } Pk; extern Pk D_01F1FC00;
s32 func_002ADD38(s32 fd, s32 cmd, s32 *arg) { VARS s32 i, k = 1; Fl *f = func_002AC9B8(fd); func_002ACE38(5); D_01F1FBC4 = arg; INIT FCHK p->x414 = 0; p->x418 = 0; switch (cmd) { case 1: func_002A9060(D_003B124C); for (i = 0; i < 32 && D_003B11C0[i] == -1; i++) ; if (i == 32) *D_01F1FBC4 = 0; else *D_01F1FBC4 = 1; func_002A9040(D_003B124C); break; case 2: *arg = *(s32 *)((u32)D_01F20890 | 0x20000000); break; case 3: *(s64 *)arg = *(s64 *)((u32)D_01F20890 | 0x20000000); break; default: goto call; } if (k) { func_002ACE68(); return 0; } call: p->xC = f->x0; p->x10 = cmd; if (!arg) p->x41C = 0; else { p->x41C = 0x400; p->d = *(A400 *)arg; } SEMA SET func_002AB8C0(&D_01F1FC00, 0x420); if CALL(5, 0x420) FAIL(func_002A9030, -11) END(-11) return ret; }
