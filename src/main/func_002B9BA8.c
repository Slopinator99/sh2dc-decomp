/* CC: ee-gcc -O2 -G0 */
#include "version.h"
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
 s32 func_002BB140(void); void func_002BB150(void);
void func_002BA118();
s32 func_002B9F68();
s64 func_002BA6E8();
s32 func_002B9F18();
void * func_002BA850();
s32 func_00298670();
s64 func_002BA100();
s32 func_002BA138();
#ifdef VERSION_2001
/* 2001 */
#define MPEG_HANDLE QM *
#define MPEG_PIC void *
#define MPEG_CTX void
#include "mpeg_2001.h"
s32 func_002B9BA8(QM *q, u8 *p, s32 n)
{
    s32 m;
    CM *c;
    c = (CM *)(((u32)(p + 3) >> 2) << 2);
    m = n - ((u8 *)c - p);
    if ((u32)m < 0x118) {
        func_002BA850("The size of work area is too small");
        return 0;
    }
    q->x40 = c;
    func_002BA100((char *)c + 0x108, (char *)c + 0x118, m - 0x118);
    q->x0 = 0; q->x4 = 0; q->x10 = -1; q->x18 = -1; q->x20 = 0; q->x8 = 0;
    c->xB4 = 0; q->x28 = -1; c->xB8 = 0; q->x30 = -1; q->x38 = 0;
    c->xBC = 0; c->xC0 = 0; c->xC4 = 0; c->xC8 = 0; c->xCC = 0; c->xD0 = 0; c->xD4 = 0; c->xD8 = 0; c->xDC = 0; c->xE0 = 0;
    c->xF0 = -1; c->xE4 = 0; c->xE8 = 0; c->xF8 = 0;
    c->xC = 0; c->x14 = 0; c->x2C = 0; c->x1C = (s32)func_002BB140; c->x34 = 0; c->x3C = 0; c->x24 = (s32)func_002BB150;
    c->x44 = func_002BA138((char *)c + 0x108, 0x600, 8);
    c->x48 = 0; c->xFC = 0; c->x100 = 0; c->x104 = 0; c->x70 = 0; c->x78 = 0; c->x80 = -1; c->x88 = 0; c->x90 = 0; c->xAC = 0;
    c->x94 = -1; c->x98 = -1; c->xB0 = 1; c->x9C = -1;
    mpeg_cur = q;
    func_002BA6E8();
    func_002B9F18(q);
    func_002B9F68(q);
    mpeg_x1B8 = &mpeg_pic0; mpeg_x1BC = &mpeg_pic1; mpeg_x1C4 = &mpeg_pic2; mpeg_x1C8 = &mpeg_pic3; mpeg_x1CC = &mpeg_pic4;
    mpeg_x1D4 = &mpeg_pic5; mpeg_x1D8 = &mpeg_pic6; mpeg_x1DC = &mpeg_pic7; mpeg_x1E4 = &mpeg_pic8;
    func_002BA118((char *)c + 0x108);
}
#else
s32 func_002B9BA8(QM *q, u8 *p, s32 n) { s32 m; CM *c; func_00298670(p, 0, n); c = (CM *)(((u32)(p + 3) >> 2) << 2); m = n - ((u8 *)c - p); if ((u32)m < 0x10C0) { func_002BA850(c, "The size of work area is too small"); return 0; } q->x40 = c; func_002BA100((char *)c + 0x108, (char *)c + 0x10C0, m - 0x10C0); q->x0 = 0; q->x4 = 0; q->x10 = -1; q->x18 = -1; q->x20 = 0; q->x8 = 0; c->xB4 = 0; q->x28 = -1; c->xB8 = 0; q->x30 = -1; q->x38 = 0; c->xBC = 0; c->xC0 = 0; c->xC4 = 0; c->xC8 = 0; c->xCC = 0; c->xD0 = 0; c->xD4 = 0; c->xD8 = 0; c->xDC = 0; c->xE0 = 0; c->xF0 = -1; c->xE4 = 0; c->xE8 = 0; c->xF8 = 0; c->xC = 0; c->x14 = 0; c->x2C = 0; c->x1C = (s32)func_002BB140; c->x34 = 0; c->x3C = 0; c->x24 = (s32)func_002BB150; c->x44 = func_002BA138(c, (char *)c + 0x108, 0x600, 8); c->x48 = 0; c->xFC = 0; c->x100 = 0; c->x104 = 0; c->x70 = 0; c->x78 = 0; c->x80 = -1; c->x88 = 0; c->x90 = 0; c->xAC = 0; c->x94 = -1; c->x98 = -1; c->xB0 = 1; c->x9C = -1; c->x858 = q; func_002BA6E8(c); func_002B9F18(q); func_002B9F68(q); c->x1B8 = (char *)c + 0x1E8; c->x1BC = (char *)c + 0x250; c->x1C4 = (char *)c + 0x2B8; c->x1C8 = (char *)c + 0x320; c->x1CC = (char *)c + 0x388; c->x1D4 = (char *)c + 0x3F0; c->x1D8 = (char *)c + 0x458; c->x1DC = (char *)c + 0x4C0; c->x1E4 = (char *)c + 0x528; func_002BA118((char *)c + 0x108); c->x81C = 0x70003600; c->x850 = -1; c->x84C = 0; c->x854 = 0; }
#endif
