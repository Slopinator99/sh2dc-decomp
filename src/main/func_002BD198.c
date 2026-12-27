/* CC: ee-gcc -O2 -G0 */
#include "version.h"
#include "scf_2001.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct Pkt Pkt; typedef struct Cd Cd; typedef struct Sd Sd; typedef struct Qd Qd;
struct Pkt { u32 psize:8, dsize:24; s32 dest; s32 cid; u32 opt; s32 rec; s32 pkt; s32 rpcid; Cd *cd; s32 x20, x24, x28, x2C, x30; Sd *x34; s32 x38, x3C; };
struct Cd { Pkt *x0; s32 x4, sema, xC, x10, x14, x18; void (*end)(void *); void *arg; s32 x24; };
struct Sd { s32 x0; void *(*func)(s32, s32, s32); s32 buf; s32 size; void *(*cfunc)(); s32 cbuf; s32 x18; Cd *x1C; s32 x20; s32 x24, x28, x2C, x30, x34; Sd *x38, *x3C; Qd *x40; };
struct Qd { s32 id, act; Sd *x8, *start, *end; };
typedef struct { s32 count, max, init, wait; u32 attr, opt; } Sema;
typedef struct { s32 src, dest, size, attr; } Dma;
Pkt *func_002ABC00(void *); Pkt *func_002ABB38(void *); Pkt *func_002ABC30(void *, s32); Sd *func_002ABEE0(s32, void *);
extern s32 D_01F1FB80[];
typedef u8 C2; int func_002BCFA0(void); void func_002A90D0(void *); int func_002A9330(void *, int, int); extern u8 D_003B22DE; int func_002BD198(void) { struct { u32 a; u8 b; } s; int r; if (func_002BCFA0()) r = D_003B22DE; else { func_002A90D0(&s.a); if (((s.a >> 13) & 7) == 0) r = 0; else { func_002A9330(&s.b, 1, 1); r = (s.b >> 4) & 1; SCF_PRINT(scf_print_summer, r) } } return r; }
