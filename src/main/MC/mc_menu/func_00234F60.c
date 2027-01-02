/* CFLAGS: -O2,p --tu-context */
/* KR CFLAGS: -O2,p */
#include "version.h"
#include "mc_2001.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
#ifndef VERSION_KR
static f64 tu_context(f64 a, f64 b) { return a + b; }
#endif
typedef struct 
{
  u8 p0;
  u8 no;
  u8 p2;
  u8 p3;
  u8 p4;
  u8 flag;
  u16 h6;
  s32 x8;
  s32 xC;
  u8 p10[MC_ENTRY_PAD];
} McSave;
typedef struct 
{
  u8 pad[MC_START];
  McSave save[3][1485];
  u8 pad2[(MC_AT(0x2B3A8) - MC_START) - ((3 * 1485) * MC_ENTRY)];
  s16 x2B3A8[2];
  u8 p3[2];
  s8 x2B3AE[2];
  u8 p4;
  s8 x2B3B1[2][99];
  u8 p5[(MC_AT(0x2B4DD) - MC_AT(0x2B3B1)) - 198];
  s8 x2B4DD[2];
  u8 p5b[MC_AT(0x2B4F6) - MC_AT(0x2B4DF)];
  s16 x2B4F6[2];
  u8 p5c[2];
  s16 x2B4FC[2];
  u8 p6[6];
  s8 x2B506;
  s8 x2B507, x2B508;
  s8 x2B509;
  s8 x2B50A;
  s8 x2B50B;
  s8 x2B50C;
  s8 x2B50D, x2B50E; u8 p8;
  f32 x2B510;
} McWork;
extern McWork *D_011F3300; extern u32 D_011F3310; extern u16 D_01169A12, D_01169A14, D_01169A16, D_01169A18; extern u16 D_011C1E80[]; extern u8 MemShare_gp_data_buf; extern s8 D_003777A0[]; extern u64 *D_0064D810;
void mcPrintBlinkMessage(int); void fontSetColorDirect(int, int, int, int); u16 *fontGetMesAdr(u16 *, s32); void fontPrintStr(u16 *, int, int); void fontSetColorTable(s32); int mcIsSlotEmpty(signed char); s32 mcGetBlinkAlpha(void); void mcDrawPlace(s16, s16); void mcPrintSaveInfo(McSave *, s16);
void spkOpenDGiftag(u64, u64, s32, s32); void spkCloseGiftag(void); 
#ifdef VERSION_KR
extern char D_PAL_003CB370[]; s32 sprintf(char *, char *, ...); u16 *dicSetStr(char *);
#endif
typedef union { u64 d; f64 f; } PkU;
#ifdef VERSION_PAL
#define PK(x) ((PkU *)(D_0064D810 = D_0064D810 + 1))[-1].d = (x);
#else
#define PK(x) { u64 v_; PkU *p_; u64 w_ = (v_ = (x)); p_ = (PkU *)D_0064D810; D_0064D810 = (u64 *)(p_ + 1); p_->d = w_; }
#endif
#ifdef VERSION_PAL
#define XY(x, y) PK((x) | ((s64)PAL_Y(y) << 20))
#else
#define XY(x, y) PK(((s64)(y) << 20) | (x))
#endif
#define W D_011F3300
#define MSG(n) { mcPrintBlinkMessage(n); return; }
#define SV W->save[W->x2B50B]
#define Q(a, b) spkOpenDGiftag(0x8400000000008000LL, 0x5DD5DD10, 0xFFFF0003, 0); PK(3) PK(0x40000000) XY(0x7250, i * 40 + a) XY(0x72B0, i * 40 + a) XY(0x7250, i * 40 + b) XY(0x8DB0, i * 40 + a) XY(0x8D50, i * 40 + a) XY(0x8DB0, i * 40 + b) spkCloseGiftag();
#define NE(a, b) ((a) != (b))
void mcDrawSlot(void) { s8 port = W->x2B50B; int fmax = W->x2B3A8[port]; int i, n, s, msg;
if (W->x2B509 == 0x1B || (W->x2B506 < 2 && (W->x2B507 == 6 || W->x2B507 == 0xB))) MSG(0x1B)
#if !defined(VERSION_2001) || defined(VERSION_PAL)
if (W->x2B509 == 0x25) MSG(0x25)
#endif
switch (W->x2B3AE[port]) { case 0: case 1: if (W->x2B506 < 2 && W->x2B507 == 3 && W->x2B508 == 2) mcPrintBlinkMessage(0x25); return;
case 5: W->x2B3A8[port] = 0; W->x2B4F6[port] = 0; W->x2B4FC[port] = 0; MSG(0x1C) case 4: MSG(0x1D) case 6: case 7: MSG(0x1F) case 2: case 3: break; }
if (W->x2B506 >= 2 && fmax == 0) { for (i = 0; i < 99; i++) if (W->x2B3B1[port][i] <= 1 || W->x2B3B1[port][i] == 9) MSG(0x1B) MSG(0x21) }
if (W->x2B4DD[port] < 0) MSG(0x1B)
fontSetColorDirect(0x80, 0x80, 0x60, 0x80); if (W->x2B4FC[port] < fmax) n = SV[W->x2B4FC[port]].p0 + 1; else n = W->x2B4DD[port] + 1;
if (n > 0 && n < 100 && (D_011F3310 & 0x40))
#ifdef VERSION_KR
{ char buf[32]; sprintf(buf, D_PAL_003CB370, n); fontPrintStr(dicSetStr(buf), 0x24, 0x6E); }
#else
{ D_01169A12 = n / 10 + JPS(0x10, 0x172); D_01169A14 = n % 10 + JPS(0x10, 0x172); D_01169A16 = 0xFFFF; D_01169A18 = 0; fontPrintStr(fontGetMesAdr(D_011C1E80, JPS(V2001(PAL(0x9D, 0x40), 0x40), 0x4D)), 0x24, 0x6E); }
#endif
for (n = W->x2B4F6[port], i = 0; i < 5; i++, n++) { if (n > fmax || (n == fmax && W->x2B506 >= 2)) break;
if (n == 0 || n == fmax || NE(SV[n].p0, SV[n - 1].p0)) { Q(0x797, 0x79D) }
if (n >= fmax - 1 || NE(SV[n].p0, SV[n + 1].p0)) { Q(0x7BD, 0x7B7) }
fontSetColorDirect(0x80, 0x80, 0x80, 0x80);
if (n == fmax) { if (W->x2B507 == 6) s = W->x2B50E; else if (W->x2B507 != 4) { s = mcIsSlotEmpty(port); if (s == 3 && fmax == 0) return; W->x2B50E = s; } else if (n == W->x2B4FC[port]) s = 4; else s = W->x2B50E;
if (MemShare_gp_data_buf == 0xFF && W->x2B507 < 0 && W->x2B506 == 1 && n == W->x2B4FC[port]) { fontSetColorTable(4); s = 0x50; } else s = D_003777A0[s];
mcDrawPlace(s, i * 40 + 0x96); break; }
if (SV[n].flag & 0x80) { int no = SV[n].p0; if (no < 0 || no >= 99 || W->x2B3B1[port][no] == 7) msg = 0x22; else msg = 0x2D; }
#if !defined(VERSION_2001) || defined(VERSION_PAL)
else if (n == W->x2B4FC[port] && (W->x2B509 == 0x27 || W->x2B509 == 0x2A || W->x2B509 == 0x43)) { fontSetColorDirect(0x80, 0x80, 0x20, 0x80); msg = W->x2B509; }
#endif
else if (SV[n].h6) { msg = SV[n].p2; mcPrintSaveInfo(&SV[n], i * 40 + 0x96); if (SV[n].flag & V2001(0x7F, 0x1F)) fontSetColorTable(4); else fontSetColorDirect(0x80, 0x80, 0x80, 0x80); }
#if defined(VERSION_2001) && !defined(VERSION_PAL)
else if (W->x2B507 == 4 && n == W->x2B4FC[port]) msg = 0x27;
else if (W->x2B507 == 0xA && n == W->x2B4FC[port]) msg = 0x43;
#endif
else if (W->x2B507 == 4 || W->x2B507 == 0xA) msg = W->x2B50D;
else if (MemShare_gp_data_buf == 0xFF && W->x2B507 < 0 && W->x2B506 == 1 && n == W->x2B4FC[port]) { fontSetColorTable(4); msg = 0x50; }
else { if (W->x2B3B1[port][SV[n].p0] == 3 || W->x2B3B1[port][SV[n].p0] == 4) W->x2B50D = msg = 0x23; else W->x2B50D = msg = 0x36; }
V2001(if (msg == 0xFF) msg = 0x50;, ) mcDrawPlace(msg, i * 40 + 0x96); }
n = W->x2B4FC[port] - W->x2B4F6[port]; s = (s32)(40.0f * W->x2B510); spkOpenDGiftag(0x4400000000008000LL, 0x5D10, 0xFFFF0004, 0); PK(0x46) PK((s64)(s32)(((mcGetBlinkAlpha() + 0x20) << 24) | 0x208080)) XY(0x7240, s + (n * 40 + 0x796)) XY(0x8DC0, s + (n * 40 + 0x7BD)) spkCloseGiftag(); }
