/* CFLAGS: -O2,p --tu-context */
/* KR CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "mc_2001.h"
#include "vector_types.h"
#include "MC/mc_types.h"
#ifndef VERSION_KR
static f64 tu_context(f64 a, f64 b) { return a + b; }
#endif
extern MC_WORK2 *D_011F3300; extern u32 D_011F3310; extern u16 D_01169A12, D_01169A14, D_01169A16, D_01169A18; extern u16 D_011C1E80[]; extern u8 MemShare_gp_data_buf; extern s8 D_003777A0[]; extern u64 *D_0064D810;
void mcPrintBlinkMessage(int); void fontSetColorDirect(int, int, int, int); u16 *fontGetMesAdr(u16 *, s32); void fontPrintStr(u16 *, int, int); void fontSetColorTable(s32); int mcIsSlotEmpty(signed char); s32 mcGetBlinkAlpha(void); void mcDrawPlace(s16, s16); void mcPrintSaveInfo(MC_FILEINFO *, s16);
void spkOpenDGiftag(u64, u64, s32, s32); void spkCloseGiftag(void); 
#ifdef VERSION_KR
extern char D_PAL_003CB370[]; s32 sprintf(char *, char *, ...); u16 *dicSetStr(char *);
#endif
#ifdef VERSION_PAL
#define PK(x) ((DoubleBits *)(D_0064D810 = D_0064D810 + 1))[-1].d = (x);
#else
#define PK(x) { u64 v_; DoubleBits *p_; u64 w_ = (v_ = (x)); p_ = (DoubleBits *)D_0064D810; D_0064D810 = (u64 *)(p_ + 1); p_->d = w_; }
#endif
#ifdef VERSION_PAL
#define XY(x, y) PK((x) | ((s64)PAL_Y(y) << 20))
#else
#define XY(x, y) PK(((s64)(y) << 20) | (x))
#endif
#define W D_011F3300
#define MSG(n) { mcPrintBlinkMessage(n); return; }
#define SV W->fileinfo[W->menu_port]
#define Q(a, b) spkOpenDGiftag(0x8400000000008000LL, 0x5DD5DD10, 0xFFFF0003, 0); PK(3) PK(0x40000000) XY(0x7250, i * 40 + a) XY(0x72B0, i * 40 + a) XY(0x7250, i * 40 + b) XY(0x8DB0, i * 40 + a) XY(0x8D50, i * 40 + a) XY(0x8DB0, i * 40 + b) spkCloseGiftag();
#define NE(a, b) ((a) != (b))
void mcDrawSlot(void) { s8 port = W->menu_port; int fmax = W->filemax[port]; int i, n, s, msg;
if (W->menu_info == 0x1B || (W->saveload < 2 && (W->menu_step == 6 || W->menu_step == 0xB))) MSG(0x1B)
#if !defined(VERSION_2001) || defined(VERSION_PAL)
if (W->menu_info == 0x25) MSG(0x25)
#endif
switch (W->portstatus[port]) { case 0: case 1: if (W->saveload < 2 && W->menu_step == 3 && W->menu_sstep == 2) mcPrintBlinkMessage(0x25); return;
case 5: W->filemax[port] = 0; W->menu_base[port] = 0; W->menu_num[port] = 0; MSG(0x1C) case 4: MSG(0x1D) case 6: case 7: MSG(0x1F) case 2: case 3: break; }
if (W->saveload >= 2 && fmax == 0) { for (i = 0; i < 99; i++) if (W->dirstatus[port][i] <= 1 || W->dirstatus[port][i] == 9) MSG(0x1B) MSG(0x21) }
if (W->x2B4DD[port] < 0) MSG(0x1B)
fontSetColorDirect(0x80, 0x80, 0x60, 0x80); if (W->menu_num[port] < fmax) n = SV[W->menu_num[port]].dirid + 1; else n = W->x2B4DD[port] + 1;
if (n > 0 && n < 100 && (D_011F3310 & 0x40))
#ifdef VERSION_KR
{ char buf[32]; sprintf(buf, D_PAL_003CB370, n); fontPrintStr(dicSetStr(buf), 0x24, 0x6E); }
#else
{ D_01169A12 = n / 10 + JPS(0x10, 0x172); D_01169A14 = n % 10 + JPS(0x10, 0x172); D_01169A16 = 0xFFFF; D_01169A18 = 0; fontPrintStr(fontGetMesAdr(D_011C1E80, JPS(V2001(PAL(0x9D, 0x40), 0x40), 0x4D)), 0x24, 0x6E); }
#endif
for (n = W->menu_base[port], i = 0; i < 5; i++, n++) { if (n > fmax || (n == fmax && W->saveload >= 2)) break;
if (n == 0 || n == fmax || NE(SV[n].dirid, SV[n - 1].dirid)) { Q(0x797, 0x79D) }
if (n >= fmax - 1 || NE(SV[n].dirid, SV[n + 1].dirid)) { Q(0x7BD, 0x7B7) }
fontSetColorDirect(0x80, 0x80, 0x80, 0x80);
if (n == fmax) { if (W->menu_step == 6) s = W->x2B50E; else if (W->menu_step != 4) { s = mcIsSlotEmpty(port); if (s == 3 && fmax == 0) return; W->x2B50E = s; } else if (n == W->menu_num[port]) s = 4; else s = W->x2B50E;
if (MemShare_gp_data_buf == 0xFF && W->menu_step < 0 && W->saveload == 1 && n == W->menu_num[port]) { fontSetColorTable(4); s = 0x50; } else s = D_003777A0[s];
mcDrawPlace(s, i * 40 + 0x96); break; }
if (SV[n].status & 0x80) { int no = SV[n].dirid; if (no < 0 || no >= 99 || W->dirstatus[port][no] == 7) msg = 0x22; else msg = 0x2D; }
#if !defined(VERSION_2001) || defined(VERSION_PAL)
else if (n == W->menu_num[port] && (W->menu_info == 0x27 || W->menu_info == 0x2A || W->menu_info == 0x43)) { fontSetColorDirect(0x80, 0x80, 0x20, 0x80); msg = W->menu_info; }
#endif
else if (SV[n].savecount) { msg = SV[n].scene; mcPrintSaveInfo(&SV[n], i * 40 + 0x96); if (SV[n].status & V2001(0x7F, 0x1F)) fontSetColorTable(4); else fontSetColorDirect(0x80, 0x80, 0x80, 0x80); }
#if defined(VERSION_2001) && !defined(VERSION_PAL)
else if (W->menu_step == 4 && n == W->menu_num[port]) msg = 0x27;
else if (W->menu_step == 0xA && n == W->menu_num[port]) msg = 0x43;
#endif
else if (W->menu_step == 4 || W->menu_step == 0xA) msg = W->x2B50D;
else if (MemShare_gp_data_buf == 0xFF && W->menu_step < 0 && W->saveload == 1 && n == W->menu_num[port]) { fontSetColorTable(4); msg = 0x50; }
else { if (W->dirstatus[port][SV[n].dirid] == 3 || W->dirstatus[port][SV[n].dirid] == 4) W->x2B50D = msg = 0x23; else W->x2B50D = msg = 0x36; }
V2001(if (msg == 0xFF) msg = 0x50;, ) mcDrawPlace(msg, i * 40 + 0x96); }
n = W->menu_num[port] - W->menu_base[port]; s = (s32)(40.0f * W->menu_scroll); spkOpenDGiftag(0x4400000000008000LL, 0x5D10, 0xFFFF0004, 0); PK(0x46) PK((s64)(s32)(((mcGetBlinkAlpha() + 0x20) << 24) | 0x208080)) XY(0x7240, s + (n * 40 + 0x796)) XY(0x8DC0, s + (n * 40 + 0x7BD)) spkCloseGiftag(); }
