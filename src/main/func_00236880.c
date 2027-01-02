/* CFLAGS: -O2,p */
/* mcDrawSlots: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mc_2001.h"
#include "vector_types.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300; extern u8 D_01236266; extern s32 D_011800B0; extern char D_003C8B48[]; extern s8 D_003777A8[]; extern s8 D_003777B0[]; extern u64 *D_0064D810; void mcPrintFreeSize(s8); s32 mcIsSlotEmpty(s8); void fontSetColorTable(s32); s32 sprintf(char *, const char *, ...); u16 *dicSetStr(void *); void fontSetMes(s32, u16 *); void mcPrintMessage(s32, s16, s16); s32 mcPutMes(s32, s16, s16, s32, s32); void fontWide(s16, s16); void fontAllCenterOn(void); void fontFlag400On(void); void fontAllCenterOff(void); void fontFlag400Off(void); void fontPrintStr(u16 *, s32, s32); void fontSetColorDirect(s32, s32, s32, s32); void fontSetYesNo(s32); s32 mcGetBlinkAlpha(void); void spkOpenDGiftag(u64, u64, s32, s32); void spkCloseGiftag(void); 
#ifdef VERSION_PAL
extern char D_PAL_003C95A0[], D_PAL_003BB850[];
#define ROW(x, y) ((x) | ((u64) ((s64) PAL_Y(y)) << 20))
#else
#define ROW(x, y) ((x) | (((u64) ((s64) (y))) << 20))
#endif
#if defined(VERSION_2001) && !defined(VERSION_PAL)
/* The first American release: message lines at fixed places, the file number counted from a table of used slots. */
#define W D_011F3300
#define SAVE W->fileinfo[W->menu_port][idx]
#define CARD ((D_01236266) ? ("\\h") : (D_003C8B48))
extern s8 D_PAL_0036D1F8[];
extern char D_PAL_003B96C8[], D_PAL_003B9710[], D_PAL_003B9720[], D_PAL_003B9728[];
static inline void cursor(s32 n) { s32 x; s32 x0; if (D_011F3300->menu_yesno) { x0 = (D_011F3300->menu_yesno == 1) ? (0xC8) : (0x138); x = (n == 0x42) ? 0x1C4 : 0x1B8; fontSetYesNo(x - 0xE); spkOpenDGiftag(0x4400000000008000LL, 0x5D10, 0xFFFF0005, 0); { u64 v_; DoubleBits *p_; u64 w_ = v_ = 0x46; p_ = (DoubleBits *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; DoubleBits *p_; u64 w_ = v_ = (s64) ((s32) (((mcGetBlinkAlpha() + 0x20) << 24) | 0x208080)); p_ = (DoubleBits *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; DoubleBits *p_; u64 w_ = v_ = ROW(((u64) ((x0 + 0x6D8) << 4)), x + 0x6F2); p_ = (DoubleBits *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; DoubleBits *p_; u64 w_ = v_ = ROW(((u64) ((x0 + 0x728) << 4)), x + 0x712); p_ = (DoubleBits *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } spkCloseGiftag(); } }
static inline s32 is_free(s32 n, s32 k) { return (W->x2B2F0[n][(s32)k / 32] & (1 << ((s32)k & 0x1F))) ? 0 : 1; }
void mcDrawSlots(void) { s8 port; s32 x0; s32 n; s32 x; s32 i; s32 idx; char buf[16]; port = W->menu_port; n = W->menu_info;
 if (n == -2) { n = port; idx = W->menu_num[n];
  if (idx >= W->filemax[n]) { if (W->saveload <= 1) { if ((W->portstatus[n] == 2) || (W->portstatus[n] == 3)) { for (i = 0; i < 99; i++) { if (W->dirstatus[n][i] <= 1) return; } mcPrintFreeSize(port);
    if (mcIsSlotEmpty(port) <= 1) { fontSetColorTable(0); sprintf(buf, D_PAL_003B96C8, CARD, ((W->x2B2F0[n][0] & 1) ? 0 : 1) + 0x5D); fontSetMes(0, dicSetStr(buf)); mcPrintMessage(0x47, 0x100, 0x188); } } } return; }
  if (W->fileinfo[n][idx].status & 0x80) {
    if (W->saveload <= 1) { if (D_011800B0 == 8) { sprintf(buf, D_PAL_003B9710, CARD); } else { sprintf(buf, D_PAL_003B9720, CARD); } fontSetMes(0, dicSetStr(buf)); mcPrintMessage(0x49, 0x100, 0x1B8); }
    if (W->dirstatus[n][SAVE.dirid] != 7) { fontSetColorTable(0xA); fontWide(0x18, 0x24); mcPutMes(0x3C, 0x2E, 0x18C, 0, 1); fontAllCenterOn(); fontFlag400On(); sprintf(buf, D_PAL_003B9728, SAVE.fileid + 1); fontPrintStr(dicSetStr(buf), 0x9C, 0x18C); fontAllCenterOff(); fontFlag400Off(); }
    return; }
  if (W->fileinfo[n][idx].savecount == 0) { for (i = 0; i < 99; i++) { if (W->dirstatus[n][i] == 0) return; } mcPrintFreeSize(port); 
    sprintf(buf, D_PAL_003B96C8, CARD, is_free(n, SAVE.dirid + 1) + 8); fontSetMes(0, dicSetStr(buf)); mcPrintMessage(0x46, 0x100, 0x188); return; }
  fontSetColorDirect(0x60, 0x60, 0x60, 0x80); fontSetColorTable(0xA); fontWide(0x18, 0x24); mcPutMes(0x3C, 0x2E, 0x18C, 0, 1); mcPutMes(0x3E, 0x10A, 0x18C, 0, 1); mcPutMes(0x37, 0x2E, 0x1B8, 0, 1); mcPutMes(0x38, 0x10A, 0x1B8, 0, 1);
  fontAllCenterOn(); fontFlag400On(); sprintf(buf, D_PAL_003B9728, SAVE.fileid + 1); fontPrintStr(dicSetStr(buf), 0x9C, 0x18C); fontAllCenterOff(); sprintf(buf, D_PAL_003B9728, SAVE.savecount); fontPrintStr(dicSetStr(buf), 0x172, 0x18C); fontFlag400Off();
  mcPutMes(D_003777A8[SAVE.b_level], 0x92, 0x1B8, 0, 1); mcPutMes(D_PAL_0036D1F8[SAVE.r_level], 0x16E, 0x1B8, 0, 1); return; }
 if ((n == -1) || (n == 0x1B)) return; fontSetColorDirect(0x80, 0x80, 0x80, 0x80);
 if (n == 0x42) { mcPutMes((s8) n, 0x100, 0x196, 1, 1); } else if (((n == 0x28) || (n == 0x2B)) || (n == 0x44)) { mcPutMes((s8) n, 0x100, 0x19C, 1, 1); } else { mcPutMes((s8) n, 0x100, 0x188, 1, 1); }
 if (((n == 0x25) || (n == 0x27)) || (n == 0x2A)) { mcPutMes(0x3F, 0x100, 0x1B8, 1, 1); return; }
 cursor(n); }
#else
#ifdef VERSION_SAIGO
/* the message depends on whether the file is free, as in USA and Japan 2001 */
static inline s32 is_free(s32 n, s32 k) { return (D_011F3300->x2B2F0[n][(s32)k / 32] & (1 << ((s32)k & 0x1F))) ? 0 : 1; }
#endif
void mcDrawSlots(void) { s8 msg; s32 x; s32 i; s32 idx; s32 n; s8 port; s32 x0; char buf[16]; port = D_011F3300->menu_port; msg = D_011F3300->menu_info; x = 0; if (((s32) D_01236266) != 0) x = 8; n = msg; if (n == (-2)) { n = port; idx = D_011F3300->menu_num[n]; if (idx >= D_011F3300->filemax[n]) { if (D_011F3300->saveload <= 1) { if ((D_011F3300->portstatus[n] == 2) || (D_011F3300->portstatus[n] == 3)) { for (i = 0; i < 99; i++) { if (D_011F3300->dirstatus[n][i] <= 1) return; } mcPrintFreeSize(port); if (mcIsSlotEmpty(port) <= 1) { fontSetColorTable(0); 
#ifdef VERSION_PAL
 sprintf(buf, V2001(D_PAL_003C95A0, D_PAL_003BB850), (D_01236266) ? ("\\h") : (D_003C8B48));
#else
 sprintf(buf, "%s%d", (D_01236266) ? ("\\h") : (D_003C8B48), SAIGO(0x5E, ((D_011F3300->x2B2F0[n][0] & 1) ? 0 : 1) + 0x5D));
#endif
 fontSetMes(0, dicSetStr(buf)); mcPrintMessage(0x47, 0x100, x + 0x188); } } } return; } if (D_011F3300->fileinfo[D_011F3300->menu_port][idx].status & 0x80) { if (D_011F3300->saveload <= 1) { if (D_011800B0 == 8) { sprintf(buf, "%sSELECT", (D_01236266) ? ("\\h") : (D_003C8B48)); } else { switch (D_01236266) { case 0: sprintf(buf, "Pause"); break; case 4: case 5: sprintf(buf, "\\hPausa"); break; default: sprintf(buf, "\\hPause"); break; } } fontSetColorTable(0); fontSetMes(0, dicSetStr(buf)); mcPrintMessage(0x49, 0x100, 0x1B8); } if (D_011F3300->dirstatus[n][D_011F3300->fileinfo[D_011F3300->menu_port][idx].dirid] != 7) { fontSetColorTable(0xA); fontWide(0x18, 0x24); mcPutMes(0x3C, 0x2E, x + 0x18C, 0, 1); fontAllCenterOn(); fontFlag400On(); sprintf(buf, "\\h%d", D_011F3300->fileinfo[D_011F3300->menu_port][idx].fileid + 1); fontPrintStr(dicSetStr(buf), 0x9C, x + 0x18C); fontAllCenterOff(); fontFlag400Off(); } return; } if (D_011F3300->fileinfo[D_011F3300->menu_port][idx].savecount == 0) { for (i = 0; i < 99; i++) { if (D_011F3300->dirstatus[n][i] == 0) return; } mcPrintFreeSize(port); sprintf(buf, "%s%d", (D_01236266) ? ("\\h") : (D_003C8B48), SAIGO(9, is_free(n, D_011F3300->fileinfo[D_011F3300->menu_port][idx].dirid + 1) + 8)); fontSetMes(0, dicSetStr(buf)); mcPrintMessage(0x46, 0x100, x + 0x188); return; } fontSetColorDirect(0x60, 0x60, 0x60, 0x80); fontSetColorTable(0xA); fontWide(0x18, 0x24); mcPutMes(0x3C, 0x2E, 0x18C, 0, 1); x = mcPutMes(0x3E, 0x10A, 0x18C, 0, 1); mcPutMes(0x37, 0x2E, 0x1B8, 0, 1); 
#ifdef VERSION_2001
 n = mcPutMes(0x38, 0x10A, 0x1B8, 0, 1); 
#define has_time(n) 1
#else
#define has_time(n) ((n) != (-1))
 if ((((D_011F3300->fileinfo[D_011F3300->menu_port][idx].scene == 0x51) || (D_011F3300->fileinfo[D_011F3300->menu_port][idx].scene == 0x52)) || (D_011F3300->fileinfo[D_011F3300->menu_port][idx].scene == 0x53)) || (D_011F3300->fileinfo[D_011F3300->menu_port][idx].scene == 0xFF)) { n = -1; } else { n = mcPutMes(0x38, 0x10A, 0x1B8, 0, 1); }
#endif
  fontAllCenterOn(); fontFlag400On(); sprintf(buf, "\\h%d", D_011F3300->fileinfo[D_011F3300->menu_port][idx].fileid + 1); fontPrintStr(dicSetStr(buf), 0x9C, 0x18C); fontAllCenterOff(); x += 0x11E; if (x <= 0x171) x = 0x172; sprintf(buf, "\\h%d", D_011F3300->fileinfo[D_011F3300->menu_port][idx].savecount); fontPrintStr(dicSetStr(buf), x, 0x18C); fontFlag400Off(); x = 0x92; if ((D_011F3300->fileinfo[D_011F3300->menu_port][idx].b_level == 0) && ((D_01236266 == 4) || (D_01236266 == 5))) x -= 0x14; mcPutMes(D_003777A8[D_011F3300->fileinfo[D_011F3300->menu_port][idx].b_level], x, 0x1B8, 0, 1); if (has_time(n)) { x = n + 0x11E; if (x <= 0x16D) x = 0x16E; mcPutMes(D_003777B0[D_011F3300->fileinfo[D_011F3300->menu_port][idx].r_level], x, 0x1B8, 0, 1); } return; } if ((n == (-1)) || (n == 0x1B)) return; fontSetColorDirect(0x80, 0x80, 0x80, 0x80); if ((((n == 0x25) || (n == 0x27)) || (n == 0x2A)) || (n == 0x43)) { mcPutMes(0x3F, 0x100, 0x1A0, 1, 1); return; } if (n == 0x42) { mcPutMes(n, 0x100, 0x196, 1, 1); } else if (((n == 0x28) || (n == 0x2B)) || (n == 0x44)) { mcPutMes((s8) msg, 0x100, 0x19C, 1, 1); } else { mcPutMes(n, 0x100, 0x188, 1, 1); } if (D_011F3300->menu_yesno) { x0 = (D_011F3300->menu_yesno == 1) ? (0xC8) : (0x138); if (n == 0x42) x = 0x1C4; else x = 0x1B8; fontSetYesNo(x - 0xE); spkOpenDGiftag(0x4400000000008000LL, 0x5D10, 0xFFFF0005, 0); { u64 v_; DoubleBits *p_; u64 w_ = v_ = 0x46; p_ = (DoubleBits *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; DoubleBits *p_; u64 w_ = v_ = (s64) ((s32) (((mcGetBlinkAlpha() + 0x20) << 24) | 0x208080)); p_ = (DoubleBits *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; DoubleBits *p_; u64 w_ = v_ = ROW(((u64) ((x0 + 0x6D8) << 4)), x + 0x6F2); p_ = (DoubleBits *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; DoubleBits *p_; u64 w_ = v_ = ROW(((u64) ((x0 + 0x728) << 4)), x + 0x712); p_ = (DoubleBits *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } spkCloseGiftag(); } }
#endif
