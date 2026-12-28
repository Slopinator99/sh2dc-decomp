/* CFLAGS: -O2,p */
#include "version.h"
#include "mc_2001.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef struct { u8 p0; u8 no; u8 p2; u8 p3; u8 p4; u8 flag; u16 h6; s32 x8; s32 xC; u8 p10[MC_ENTRY_PAD]; } McSave; typedef struct { u8 pad[MC_START]; McSave save[3][1485]; 
#if (defined(VERSION_2001) && !defined(VERSION_PAL)) || defined(VERSION_SAIGO)
u8 pad2[((MC_AT(0x2B3A8) - MC_START) - ((3 * 1485) * MC_ENTRY)) - 0xB8]; u32 used[2][4]; u8 pad3[0x98];
#else
u8 pad2[(MC_AT(0x2B3A8) - MC_START) - ((3 * 1485) * MC_ENTRY)];
#endif
 s16 x2B3A8[2]; u8 p3[2]; s8 x2B3AE[2]; u8 p4; s8 x2B3B1[2][99]; u8 p5[(MC_AT(0x2B4FC) - MC_AT(0x2B3B1)) - 198]; s16 x2B4FC[2]; u8 p6[6]; s8 x2B506; u8 p7[2]; s8 x2B509; u8 p8; s8 x2B50B; s8 x2B50C; } McWork; extern McWork *D_011F3300; extern u8 D_01236266; extern s32 D_011800B0; extern char D_003C8B38[]; extern char D_003C8B40[]; extern char D_003C8B48[]; extern char D_003C8B70[]; extern char D_003C8B80[]; extern char D_003C8B88[]; extern char D_003C8B90[]; extern char D_003C8B98[]; extern s8 D_003777A8[]; extern s8 D_003777B0[]; extern u64 *D_0064D810; void func_002345C0(s8); s32 func_0022A840(s8); void func_001C1830(s32); s32 func_0029AF08(char *, const char *, ...); u16 *func_001773F0(void *); void func_001C3D40(s32, u16 *); void func_002343F0(s32, s16, s16); s32 func_00234340(s32, s16, s16, s32, s32); void func_001C4300(s16, s16); void func_001C4330(void); void func_001C43B0(void); void func_001C4350(void); void func_001C43D0(void); void func_001BEE60(u16 *, s32, s32); void func_001C1890(s32, s32, s32, s32); void func_001C01C0(s32); s32 func_002342B0(void); void func_00176040(u64, u64, s32, s32); void func_001760A0(void); typedef union { u64 d; f64 f; } PkU;
#ifdef VERSION_PAL
extern char D_PAL_003C95A0[], D_PAL_003BB850[];
#define ROW(x, y) ((x) | ((u64) ((s64) PAL_Y(y)) << 20))
#else
#define ROW(x, y) ((x) | (((u64) ((s64) (y))) << 20))
#endif
#if defined(VERSION_2001) && !defined(VERSION_PAL)
/* NOT MATCHING yet (registers only, 18 instructions). The first American release: message lines at fixed places, the file number counted from a table of used slots. */
#define W D_011F3300
#define SAVE W->save[W->x2B50B][idx]
#define CARD ((D_01236266) ? (D_003C8B40) : (D_003C8B48))
extern s8 D_PAL_0036D1F8[];
extern char D_PAL_003B96C8[], D_PAL_003B9710[], D_PAL_003B9720[], D_PAL_003B9728[];
static inline void cursor(s32 n) { s32 x; s32 x0; if (D_011F3300->x2B50C) { x0 = (D_011F3300->x2B50C == 1) ? (0xC8) : (0x138); if (n == 0x42) x = 0x1C4; else x = 0x1B8; func_001C01C0(x - 0xE); func_00176040(0x4400000000008000LL, 0x5D10, 0xFFFF0005, 0); { u64 v_; PkU *p_; u64 w_ = v_ = 0x46; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; PkU *p_; u64 w_ = v_ = (s64) ((s32) (((func_002342B0() + 0x20) << 24) | 0x208080)); p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; PkU *p_; u64 w_ = v_ = ROW(((u64) ((x0 + 0x6D8) << 4)), x + 0x6F2); p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; PkU *p_; u64 w_ = v_ = ROW(((u64) ((x0 + 0x728) << 4)), x + 0x712); p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } func_001760A0(); } }
static inline s32 is_free(s32 n, s32 k) { return (W->used[n][k / 32] & (1 << (k & 0x1F))) ? 0 : 1; }
void func_00236880(void) { s8 port; s32 x0; s32 n; s32 x; s32 i; s32 idx; char buf[16]; port = W->x2B50B; n = W->x2B509;
 if (n == -2) { n = port; idx = W->x2B4FC[n];
  if (idx >= W->x2B3A8[n]) { if (W->x2B506 <= 1) { if ((W->x2B3AE[n] == 2) || (W->x2B3AE[n] == 3)) { for (i = 0; i < 99; i++) { if (W->x2B3B1[n][i] <= 1) return; } func_002345C0(port);
    if (func_0022A840(port) <= 1) { func_001C1830(0); func_0029AF08(buf, D_PAL_003B96C8, CARD, ((W->used[n][0] & 1) ? 0 : 1) + 0x5D); func_001C3D40(0, func_001773F0(buf)); func_002343F0(0x47, 0x100, 0x188); } } } return; }
  if (W->save[n][idx].flag & 0x80) {
    if (W->x2B506 <= 1) { if (D_011800B0 == 8) { func_0029AF08(buf, D_PAL_003B9710, CARD); } else { func_0029AF08(buf, D_PAL_003B9720, CARD); } func_001C3D40(0, func_001773F0(buf)); func_002343F0(0x49, 0x100, 0x1B8); }
    if (W->x2B3B1[n][SAVE.p0] != 7) { func_001C1830(0xA); func_001C4300(0x18, 0x24); func_00234340(0x3C, 0x2E, 0x18C, 0, 1); func_001C4330(); func_001C43B0(); func_0029AF08(buf, D_PAL_003B9728, SAVE.no + 1); func_001BEE60(func_001773F0(buf), 0x9C, 0x18C); func_001C4350(); func_001C43D0(); }
    return; }
  if (W->save[n][idx].h6 == 0) { for (i = 0; i < 99; i++) { if (W->x2B3B1[n][i] == 0) return; } func_002345C0(port); 
    func_0029AF08(buf, D_PAL_003B96C8, CARD, is_free(n, SAVE.p0 + 1) + 8); func_001C3D40(0, func_001773F0(buf)); func_002343F0(0x46, 0x100, 0x188); return; }
  func_001C1890(0x60, 0x60, 0x60, 0x80); func_001C1830(0xA); func_001C4300(0x18, 0x24); func_00234340(0x3C, 0x2E, 0x18C, 0, 1); func_00234340(0x3E, 0x10A, 0x18C, 0, 1); func_00234340(0x37, 0x2E, 0x1B8, 0, 1); func_00234340(0x38, 0x10A, 0x1B8, 0, 1);
  func_001C4330(); func_001C43B0(); func_0029AF08(buf, D_PAL_003B9728, SAVE.no + 1); func_001BEE60(func_001773F0(buf), 0x9C, 0x18C); func_001C4350(); func_0029AF08(buf, D_PAL_003B9728, SAVE.h6); func_001BEE60(func_001773F0(buf), 0x172, 0x18C); func_001C43D0();
  func_00234340(D_003777A8[SAVE.p3], 0x92, 0x1B8, 0, 1); func_00234340(D_PAL_0036D1F8[SAVE.p4], 0x16E, 0x1B8, 0, 1); return; }
 if ((n == -1) || (n == 0x1B)) return; func_001C1890(0x80, 0x80, 0x80, 0x80);
 if (n == 0x42) { func_00234340((s8) n, 0x100, 0x196, 1, 1); } else if (((n == 0x28) || (n == 0x2B)) || (n == 0x44)) { func_00234340((s8) n, 0x100, 0x19C, 1, 1); } else { func_00234340((s8) n, 0x100, 0x188, 1, 1); }
 if (((n == 0x25) || (n == 0x27)) || (n == 0x2A)) { func_00234340(0x3F, 0x100, 0x1B8, 1, 1); return; }
 cursor(n); }
#else
#ifdef VERSION_SAIGO
/* the message depends on whether the file is free, as in USA and Japan 2001 */
static inline s32 is_free(s32 n, s32 k) { return (D_011F3300->used[n][(s32)k / 32] & (1 << ((s32)k & 0x1F))) ? 0 : 1; }
#endif
void func_00236880(void) { s8 msg; s32 x; s32 i; s32 idx; s32 n; s8 port; s32 x0; char buf[16]; port = D_011F3300->x2B50B; msg = D_011F3300->x2B509; x = 0; if (((s32) D_01236266) != 0) x = 8; n = msg; if (n == (-2)) { n = port; idx = D_011F3300->x2B4FC[n]; if (idx >= D_011F3300->x2B3A8[n]) { if (D_011F3300->x2B506 <= 1) { if ((D_011F3300->x2B3AE[n] == 2) || (D_011F3300->x2B3AE[n] == 3)) { for (i = 0; i < 99; i++) { if (D_011F3300->x2B3B1[n][i] <= 1) return; } func_002345C0(port); if (func_0022A840(port) <= 1) { func_001C1830(0); 
#ifdef VERSION_PAL
 func_0029AF08(buf, V2001(D_PAL_003C95A0, D_PAL_003BB850), (D_01236266) ? (D_003C8B40) : (D_003C8B48));
#else
 func_0029AF08(buf, D_003C8B38, (D_01236266) ? (D_003C8B40) : (D_003C8B48), SAIGO(0x5E, ((D_011F3300->used[n][0] & 1) ? 0 : 1) + 0x5D));
#endif
 func_001C3D40(0, func_001773F0(buf)); func_002343F0(0x47, 0x100, x + 0x188); } } } return; } if (D_011F3300->save[D_011F3300->x2B50B][idx].flag & 0x80) { if (D_011F3300->x2B506 <= 1) { if (D_011800B0 == 8) { func_0029AF08(buf, D_003C8B70, (D_01236266) ? (D_003C8B40) : (D_003C8B48)); } else { switch (D_01236266) { case 0: func_0029AF08(buf, D_003C8B80); break; case 4: case 5: func_0029AF08(buf, D_003C8B88); break; default: func_0029AF08(buf, D_003C8B90); break; } } func_001C1830(0); func_001C3D40(0, func_001773F0(buf)); func_002343F0(0x49, 0x100, 0x1B8); } if (D_011F3300->x2B3B1[n][D_011F3300->save[D_011F3300->x2B50B][idx].p0] != 7) { func_001C1830(0xA); func_001C4300(0x18, 0x24); func_00234340(0x3C, 0x2E, x + 0x18C, 0, 1); func_001C4330(); func_001C43B0(); func_0029AF08(buf, D_003C8B98, D_011F3300->save[D_011F3300->x2B50B][idx].no + 1); func_001BEE60(func_001773F0(buf), 0x9C, x + 0x18C); func_001C4350(); func_001C43D0(); } return; } if (D_011F3300->save[D_011F3300->x2B50B][idx].h6 == 0) { for (i = 0; i < 99; i++) { if (D_011F3300->x2B3B1[n][i] == 0) return; } func_002345C0(port); func_0029AF08(buf, D_003C8B38, (D_01236266) ? (D_003C8B40) : (D_003C8B48), SAIGO(9, is_free(n, D_011F3300->save[D_011F3300->x2B50B][idx].p0 + 1) + 8)); func_001C3D40(0, func_001773F0(buf)); func_002343F0(0x46, 0x100, x + 0x188); return; } func_001C1890(0x60, 0x60, 0x60, 0x80); func_001C1830(0xA); func_001C4300(0x18, 0x24); func_00234340(0x3C, 0x2E, 0x18C, 0, 1); x = func_00234340(0x3E, 0x10A, 0x18C, 0, 1); func_00234340(0x37, 0x2E, 0x1B8, 0, 1); 
#ifdef VERSION_2001
 n = func_00234340(0x38, 0x10A, 0x1B8, 0, 1); 
#define has_time(n) 1
#else
#define has_time(n) ((n) != (-1))
 if ((((D_011F3300->save[D_011F3300->x2B50B][idx].p2 == 0x51) || (D_011F3300->save[D_011F3300->x2B50B][idx].p2 == 0x52)) || (D_011F3300->save[D_011F3300->x2B50B][idx].p2 == 0x53)) || (D_011F3300->save[D_011F3300->x2B50B][idx].p2 == 0xFF)) { n = -1; } else { n = func_00234340(0x38, 0x10A, 0x1B8, 0, 1); }
#endif
  func_001C4330(); func_001C43B0(); func_0029AF08(buf, D_003C8B98, D_011F3300->save[D_011F3300->x2B50B][idx].no + 1); func_001BEE60(func_001773F0(buf), 0x9C, 0x18C); func_001C4350(); x += 0x11E; if (x <= 0x171) x = 0x172; func_0029AF08(buf, D_003C8B98, D_011F3300->save[D_011F3300->x2B50B][idx].h6); func_001BEE60(func_001773F0(buf), x, 0x18C); func_001C43D0(); x = 0x92; if ((D_011F3300->save[D_011F3300->x2B50B][idx].p3 == 0) && ((D_01236266 == 4) || (D_01236266 == 5))) x -= 0x14; func_00234340(D_003777A8[D_011F3300->save[D_011F3300->x2B50B][idx].p3], x, 0x1B8, 0, 1); if (has_time(n)) { x = n + 0x11E; if (x <= 0x16D) x = 0x16E; func_00234340(D_003777B0[D_011F3300->save[D_011F3300->x2B50B][idx].p4], x, 0x1B8, 0, 1); } return; } if ((n == (-1)) || (n == 0x1B)) return; func_001C1890(0x80, 0x80, 0x80, 0x80); if ((((n == 0x25) || (n == 0x27)) || (n == 0x2A)) || (n == 0x43)) { func_00234340(0x3F, 0x100, 0x1A0, 1, 1); return; } if (n == 0x42) { func_00234340(n, 0x100, 0x196, 1, 1); } else if (((n == 0x28) || (n == 0x2B)) || (n == 0x44)) { func_00234340((s8) msg, 0x100, 0x19C, 1, 1); } else { func_00234340(n, 0x100, 0x188, 1, 1); } if (D_011F3300->x2B50C) { x0 = (D_011F3300->x2B50C == 1) ? (0xC8) : (0x138); if (n == 0x42) x = 0x1C4; else x = 0x1B8; func_001C01C0(x - 0xE); func_00176040(0x4400000000008000LL, 0x5D10, 0xFFFF0005, 0); { u64 v_; PkU *p_; u64 w_ = v_ = 0x46; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; PkU *p_; u64 w_ = v_ = (s64) ((s32) (((func_002342B0() + 0x20) << 24) | 0x208080)); p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; PkU *p_; u64 w_ = v_ = ROW(((u64) ((x0 + 0x6D8) << 4)), x + 0x6F2); p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; PkU *p_; u64 w_ = v_ = ROW(((u64) ((x0 + 0x728) << 4)), x + 0x712); p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } func_001760A0(); } }
#endif
