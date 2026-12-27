/* CC: ee-gcc -O2 -G0 --as296 */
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


typedef struct { s32 w[0x50]; } BB;
typedef struct { u8 _0[0x18]; s64 x18; s64 x20; s32 x28; s32 x2C; s32 x30; s32 x34; s32 x38; s32 x3C; s32 x40; s32 x44; s32 x48; s32 x4C; s32 x50; s32 x54; s32 x58; s32 x5C; s32 x60; } Pp;
typedef struct { u8 _0[0xA0]; s32 xA0; s32 xA4; u8 _A8[0x30]; s32 xD8; u8 _DC[0x4]; s32 xE0; s32 xE4; s32 xE8; u8 _EC[0x2C]; s32 x118; s32 x11C; u8 _120[0x1C]; s32 x13C; u8 _140[0x8]; s32 x148; s32 x14C; s32 x150; s32 x154; s32 x158; s32 x15C; s32 x160; s32 x164; s32 x168; s32 x16C; s32 x170; s32 x174; s32 x178; s32 x17C; s32 x180; s32 x184; s32 x188; s32 x18C; s32 x190; s32 x194; s32 x198; s32 x19C; s32 x1A0; s32 x1A4; s32 x1A8; u8 _1AC[0x4]; s32 x1B0; s32 x1B4; Pp *x1B8; Pp *x1BC; Pp *x1C0; Pp *x1C4; Pp *x1C8; Pp *x1CC; Pp *x1D0; Pp *x1D4; Pp *x1D8; Pp *x1DC; Pp *x1E0; Pp *x1E4; u8 _1E8[0x3A8]; BB x590[2]; s32 x810; u8 _814[0x14]; s64 x828; s64 x830; u8 _838[0x10]; s32 x848; u8 _84C[0xC]; s32 x858; } CC;
typedef struct { s32 x0, x4, x8, xC, x10; } Fr;
#define MPEG_PIC Pp *
#define MPEG_B BB
#define MPEG_B BB
#define MPEG_CTX CC
#include "mpeg_2001.h"
#define VV(a) (*(volatile u32 *)(a))
#define VI(a) (*(volatile s32 *)(a))
extern char D_003CBD68[]; void func_002B6620(MPEG_T);
s32 func_002B5DD0(MPEG_P_ s32 *fl, s32 *mt, s32 *dct, s32 (*mv)[2][2], s32 *dm, s32 *fs) { s32 cnt, dmv, fmt, mvs; VV(0x10002010) = (VV(0x10002010) & 0xF8FFFFFF) | (MPG(x150) << 24); if ((*fl = func_002B6778(MPEG_A_ 1)) == 0) { func_002BA850(MPEG_A_ D_003CBD68); MPG(x11C) = 1; return 0; } if (*fl & 12) { if (MPG(x174) == 3 && MPG(x17C)) *mt = 2; else *mt = func_002B6AE8(MPEG_A_ 2); } else if ((*fl & 1) && MPG(x180)) *mt = MPG(x174) == 3 ? 2 : 1; if (MPG(x174) == 3) { cnt = *mt == 1 ? 2 : 1; fmt = *mt == 2; } else { cnt = *mt == 2 ? 2 : 1; fmt = 0; } dmv = *mt == 3; mvs = !fmt && MPG(x174) == 3; *dct = MPG(x174) == 3 && !MPG(x17C) && (*fl & 3) ? func_002B6AE8(MPEG_A_ 1) : 0; if (*fl & 16) MPG(x1B4) = func_002B6AE8(MPEG_A_ 5); if ((*fl & 8) || ((*fl & 1) && MPG(x180))) { if (MPG(x848)) func_002B6300(MPEG_A_ mv, fs, dm, 0, cnt, fmt, V2001(c->x164, mpeg_x164[0][0]) - 1, MPG(x168) - 1, dmv, mvs); else func_002B64A0(MPEG_A_ mv, fs, MPG(x158) - 1, MPG(x158) - 1, 0, 0, MPG(x154)); } if (MPG(x11C)) return 0; if (*fl & 4) { if (MPG(x848)) func_002B6300(MPEG_A_ mv, fs, dm, 1, cnt, fmt, MPG(x16C) - 1, MPG(x170) - 1, 0, mvs); else func_002B64A0(MPEG_A_ mv[0][1], fs, MPG(x160) - 1, MPG(x160) - 1, 0, 0, MPG(x15C)); } if (MPG(x11C)) return 0; if ((*fl & 1) && MPG(x180)) func_002B69F8(MPEG_A_ 1); if (*fl & 3) { V2001(func_002B82C0(c->x590[c->x810].w[1], 0x300);, VV(0x1000B010) = (mpeg_b[mpeg_x810].w[1] & 0xFFFFFFF) | 0x80000000; VV(0x1000B020) = 0x30; VV(0x1000B000) = 0x100;) func_002B6620(MPEG_A); V2001(func_002B65F0(c, ((((*fl & 1) << 27) | ((c->x1B4 << 16) | (0x20000000 | (c->x1B0 << 26)))) | (*dct << 25))), func_002B65F0(((((((*fl & 1) << 27) | (0x20000000 | (mpeg_x1B0 << 26))) | (*dct << 25)) | (mpeg_x1B4 << 16))))); } else MPG(x590)[MPG(x810)].w[0x4F] = 1; MPG(x1B0) = 0; if (MPG(x11C)) return 0; if (!(*fl & 1)) MPG(x1B0) = 1; if ((*fl & 1) && !MPG(x180)) { mv[0][0][0] = mv[0][0][1] = mv[1][0][0] = mv[1][0][1] = 0; mv[0][1][0] = mv[0][1][1] = mv[1][1][0] = mv[1][1][1] = 0; } if (MPG(x150) == 2 && !(*fl & 9)) { mv[0][0][0] = mv[0][0][1] = mv[1][0][0] = mv[1][0][1] = 0; if (MPG(x174) == 3) *mt = 2; else { *mt = 1; *dm = MPG(x174) == 2; } } return 1; }
