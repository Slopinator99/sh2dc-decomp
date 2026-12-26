/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s16 a, b, c; u16 v; s32 f, g; } __attribute__((aligned(8))) Gp; Gp *func_002A7600(void);
typedef u32 Q __attribute__((mode(TI)));
typedef struct { u64 FBP:9, p0:7, FBW:6, p1:2, PSM:6, p2:2, FBMSK:32; } Fr;
typedef struct { u64 ON:1, p:63; } B1;
typedef struct { u64 frame, frameA, zbuf, zbufA, xyo, xyoA, sci, sciA; B1 pmc; u64 pmcA; B1 cc; u64 ccA; B1 dt; u64 dtA; u64 test, testA; } Draw;
typedef struct { u64 test, testA, prim, primA, rgba, rgbaA, xyz, xyzA, xyz2, xyz2A, tst2, tst2A; } Clr;
typedef struct { u64 pmode, smode2, dispfb, display, bg; } Disp;
typedef struct { u64 FBP:9, p:55; } Fb;
typedef struct { u64 NLOOP:15, EOP:1, p:30, PRE:1, PRIM:11, FLG:2, NREG:4; u64 REGS0:4, REGS1:60; } Tag;
#define CHCR(a) (*(volatile u32 *)(a))

struct Hdr { s16 x0, x2, x4; s8 x6, x7; s32 x8; }; struct S { volatile int id; volatile int x4, x8, xC; struct Hdr *x10; void *x14; int x18; }; extern struct S D_01F1DDD0; extern char D_01F1DE00[], D_01F1DF40[]; void func_002AA438(void);
void * func_002AA1B0();
int func_002AA7F0(void) { struct Hdr *h; func_002A92A0(0); D_01F1DDD0.id = func_002AA1B0(0x210, &D_01F1DDD0, func_002AA438); if (D_01F1DDD0.id < 0) return 0;
D_01F1DDD0.xC = 0; D_01F1DDD0.x4 = 0; D_01F1DDD0.x14 = (void *)((u32)D_01F1DF40 | 0x20000000); h = (struct Hdr *)((u32)D_01F1DE00 | 0x20000000); D_01F1DDD0.x8 = 0; D_01F1DDD0.x10 = h; h->x4 = 0x210; h->x6 = 0x45; h->x2 = 0; h->x7 = 0x48; h->x8 = 0; D_01F1DDD0.x18 = func_002AA390(0x100); return 1; }
