/* CC: ee-gcc -O2 -G0 --as296 */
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
#define PR(s, a) func_001EA410(s, CHCR(a));
#define CF __asm__ volatile("cfc2.ni %0,$29" : "=r"(v));
#define DUMP PR("\t<D1_CHCR=%08x:", 0x10009000) PR("D1_TADR=%08x:", 0x10009030) PR("D1_MADR=%08x:", 0x10009010) PR("D1_QWC=%08x>\r\n", 0x10009020) PR("\t<D2_CHCR=%08x:", 0x1000A000) PR("D2_TADR=%08x:", 0x1000A030) PR("D2_MADR=%08x:", 0x1000A010) PR("D2_QWC=%08x>\r\n", 0x1000A020) PR("\t<VIF1_STAT=%08x:", 0x10003C00) PR("GIF_STAT=%08x>\r\n", 0x10003020) return -1;
s32 func_002A81D8(s32 mode) { u32 t = 0, v; s32 r; if (mode == 0) {
 while (CHCR(0x10009000) & 0x100) if (t++ > 0x1000000) { func_001EA410("sceGsSyncPath: DMA Ch.1 does not terminate\r\n"); DUMP }
 while (CHCR(0x1000A000) & 0x100) if (t++ > 0x1000000) { func_001EA410("sceGsSyncPath: DMA Ch.2 does not terminate\r\n"); DUMP }
 while (CHCR(0x10003C00) & 0x1F000003) if (t++ > 0x1000000) { func_001EA410("sceGsSyncPath: VIF1 does not terminate\r\n"); DUMP }
 CF while (v & 0x100) { if (t++ > 0x1000000) { func_001EA410("sceGsSyncPath: VU1 does not terminate\r\n"); DUMP } CF }
 while (CHCR(0x10003020) & 0xC00) if (t++ > 0x1000000) { func_001EA410("sceGsSyncPath: GIF does not terminate\r\n"); DUMP }
 return 0;
 }
 r = 0; if (CHCR(0x10009000) & 0x100) r |= 1; if (CHCR(0x1000A000) & 0x100) r |= 2; if (CHCR(0x10003C00) & 0x1F000003) r |= 4; CF if (v & 0x100) r |= 8; if (CHCR(0x10003020) & 0xC00) r |= 16; return r; }
