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
typedef struct { s32 x0; s32 x4; s32 x8; s32 xC; s32 x10; s32 x14; s32 x18; s32 x1C; s32 x20; s32 x24; s32 x28; s32 x2C; s32 x30; s32 x34; s32 x38; s32 x3C; s32 x40; s32 x44; s32 x48; s32 x4C; s32 x50; s32 x54; s32 x58; s32 x5C; s32 x60; s32 x64; s32 x68; s32 x6C; s32 x70; s32 x74; s64 x78; s32 x80; s32 x84; s64 x88; s32 x90; s32 x94; s32 x98; s32 x9C; s32 xA0; s32 xA4; s32 xA8; s32 xAC; s32 xB0; s32 xB4; s32 xB8; s32 xBC; s32 xC0; s32 xC4; s32 xC8; s32 xCC; s32 xD0; s32 xD4; s32 xD8; s32 xDC; s32 xE0; s32 xE4; s32 xE8; s32 xEC; s64 xF0; s32 xF8; s32 xFC; s32 x100; s32 x104; s32 x108; s32 x10C; s32 x110; s32 x114; s32 x118; s32 x11C; s32 x120; s32 x124; s32 x128; s32 x12C; s32 x130; s32 x134; s32 x138; s32 x13C; s32 x140; s32 x144; s32 x148; u8 _14C[0x4]; s32 x150; u8 _154[0x20]; s32 x174; u8 _178[0x4]; s32 x17C; u8 _180[0x8]; s32 x188; u8 _18C[0x2C]; void *x1B8; void *x1BC; u8 _1C0[0x4]; void *x1C4; void *x1C8; void *x1CC; u8 _1D0[0x4]; void *x1D4; void *x1D8; void *x1DC; u8 _1E0[0x4]; void *x1E4; u8 _1E8[0x628]; s32 x810; u8 _814[0x8]; s32 x81C; u8 _820[0x24]; s32 x844; s32 x848; s32 x84C; s32 x850; s32 x854; void *x858; } CM;
typedef struct { s32 x0; s32 x4; s32 x8; u8 _C[0x4]; s64 x10; s64 x18; s64 x20; s64 x28; s64 x30; s64 x38; CM *x40; } QM;
typedef struct { u64 v, m; } Ix; extern Ix D_003B2140[];
#define M(x) ((u64)(x) << 24)
#define HIT(s) if (m == p->v) { *a = i; *b = (s32)((id >> s) & v); f = 1; }
s32 func_002B8D88(s32 *a, s32 *b, u64 id) { Ix *p = D_003B2140; s32 f = 0; u32 i; u64 m, v; for (i = 0; i < 10 && !f; i++, p++) { switch (p->m) { case 0xFFFFFFFFFFUL: m = id & 0xFFFFFF0000UL; if (m == p->v) { *a = i; *b = id & 0xFFFF; f = 1; } break; case M(0xFFFF): switch (p->v) { case M(0xBD20): m = id & M(0xFFE0); v = 31; break; case M(0xBD80): case M(0xBD88): case M(0xBD90): case M(0xBDA0): m = id & M(0xFFF8); v = 7; break; default: m = id & M(0xFFFF); v = 0; break; } HIT(24) break; case M(0xFF00): if (p->v == M(0xE000)) { m = id & M(0xF000); v = 15; } else if (p->v == M(0xC000)) { m = id & M(0xE000); v = 31; } else { m = id & p->m; v = 0; } HIT(32) break; } } return f; }
