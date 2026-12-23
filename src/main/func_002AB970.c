/* CC: ee-gcc -O2 -G0 --cc01 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct Pkt Pkt; typedef struct Cd Cd; typedef struct Sd Sd; typedef struct Qd Qd;
struct Pkt { u32 psize:8, dsize:24; void *dest; s32 cid; u32 opt; s32 rec; Pkt *pkt; s32 rpcid; Cd *cd; s32 x20, x24, x28, x2C, x30; Sd *x34; s32 x38, x3C; };
struct Cd { Pkt *x0; s32 x4, sema, xC, x10, x14, x18; void (*end)(void *); void *arg; Sd *x24; };
struct Sd { s32 x0; void *(*func)(s32, void *, s32); void *buf; s32 size; void *(*cfunc)(); void *cbuf; s32 x18; Cd *x1C; Pkt *x20; s32 x24, x28, x2C, x30, x34; Sd *x38, *x3C; Qd *x40; };
struct Qd { s32 id, act; Sd *x8, *start, *end; };
typedef struct { s32 count, max, init, wait; u32 attr, opt; } Sema;
typedef struct { void *src, *dest; s32 size, attr; } Dma;
Pkt *func_002ABC00(void *); Pkt *func_002ABB38(void *); Pkt *func_002ABC30(void *, s32); Sd *func_002ABEE0(s32, void *);
extern s32 D_01F1FB80[];
typedef struct { s32 pid; void *x4; s32 x8, xC, x10; void *x14; s32 x18; void *x1C; s32 x20, x24; } Rp; extern Rp D_01F1FB80_; extern s32 D_003B11B8; extern s32 D_01F1E380[]; extern char D_01F1EB80[], D_01F1F380[]; void func_002ABC70(), func_002ABF30(), func_002AC120(), func_002ABD28();
#define RP (*(Rp *)D_01F1FB80)
void func_002AB970(void) { func_002B1AE0(); if (D_003B11B8) { func_002B1B28(); return; } D_003B11B8 = 1; func_002B1B28(); func_002AB2A0(); func_002B1AE0();
 RP.x8 = 32; RP.x4 = (void *)((u32)D_01F1E380 | 0x20000000); RP.xC = 0; RP.x14 = (void *)((u32)D_01F1EB80 | 0x20000000); RP.x10 = 0; RP.x18 = 32; RP.x1C = (void *)((u32)D_01F1F380 | 0x20000000); RP.x20 = 32; RP.x24 = 0; RP.pid = 1;
 func_002AB588(0x80000008, func_002ABC70, &RP); func_002AB588(0x80000009, func_002ABF30, &RP); func_002AB588(0x8000000A, func_002AC120, &RP); func_002AB588(0x8000000C, func_002ABD28, &RP); func_002B1B28();
 if (func_002A9430(0x80000002) != 0) return; { s32 *q = D_01F1E380 + 16; q[3] = 1; func_002AB718(0x80000002, q, 16, 0, 0, 0); } while (func_002AB258(0) == 0) ; func_002A9420(0x80000002, 1); }
