/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { u16 w, h; } Fs; typedef struct { u8 h[0x10]; u8 w[1]; } Ft; typedef struct { u8 p0[0x20088]; s32 x20088; u8 p1[0x32]; u16 x200BE; } Fw;
extern char D_01148FC0[]; extern s32 D_0116906C; extern u16 D_01169074, D_01169076; extern s32 D_01169048; extern u16 D_0116907E, D_0116907C, D_01169078; extern Fs D_002E45A0[]; extern Ft *D_002E45A8[];
void func_001BE670(u16, u16, u16); void func_001C1830(s32); void func_001BE9C0(u16, u16, u16, u16, u16);
#define K(c) (u16)((c) & 0xFF00)
#define CTL(c) ((K(c) == 0xFF00) != 0)
static inline u16 gg(u8 *p) { return p[0] | (u16)((s16)p[1] << 8); }
static inline u16 g3(u16 a, u16 b) { return a | (u16)((s16)b << 8); }
static inline u16 g4(s32 a, s16 b) { return a | (u16)(b << 8); }
#define NEXT if (str_c) { u16 k = *str_c++; if (k == 0xE0) { { u16 h_; k = str_c[0]; h_ = str_c[1]; k |= (u16)(h_ << 8); } str_c += 2; } else if (k > 0xE0) { k = (k << 8) | *str_c; str_c++; } c = k; } else c = *str++;
s32 func_001C0280(u16 *str, s32 x, s32 y, s32 align, s32 align2) { s32 fn; s32 o1, o2, o3; u16 tx; u16 ty; u16 w; u16 wm; u16 c; u16 ck; u16 ln; u16 sx; u16 sy; u16 def_w; u16 *sstr; u8 *str_c; s32 lw[20]; s32 b_hm; s32 b_wm;
 w = wm = 0; sstr = str; str_c = 0; ln = 0; if (str == 0) return 0;
 if (D_0116906C & 0x800) { sx = D_01169074; sy = D_01169076; } else { sx = D_002E45A0[D_01169048].w; sy = D_002E45A0[D_01169048].h; }
 fn = *(s32 *)(D_01148FC0 + (o1 = 0x20088)); def_w = D_002E45A0[fn].w; c = *str++;
 while (ck = c, ck != 0xFFFF) {
  if (ck <= 0x7FFE) { if (ck == 0) w += (u16)(sx * 5 / def_w + 2); else if (ck >= 0xE0) w += (u16)((s16)sx + 2); else w += (u16)(sx * *(c + D_002E45A8[fn]->w) / def_w + 2); }
  else { u16 k_; if (((k_ = ck & 0xFF00) == 0xFF00) != 0) { switch (ck) { case 0xFFFE: w += (u16)((s16)sx + 2); break; case 0xFFFD: lw[ln] = w - 2; ln++; if (wm < w) wm = w; w = 0; break; } }
  else if (k_ == 0xFD00) w += ck & 0xFF; else if (k_ == 0xFC00) w -= ck & 0xFF; else if (ck == 0x8000) str_c = (u8 *)str; }
  NEXT }
 { s32 w_ = w; if (w_) { lw[ln] = w_ - 2; ln++; if (wm < w_) wm = w; } }
 if (align2) ty = y + 0x700 - ln * sy / 2; else ty = y + 0x700;
 ln = 0; str_c = 0; c = *sstr; str = sstr + 1;
 while (c != 0xFFFF) { switch (align) { case 1: tx = x + 0x700 - lw[ln] / 2; break; case 2: tx = x + 0x700 - wm / 2; break; case 3: tx = x + 0x700 - lw[ln]; break; default: tx = x + 0x700; break; }
  goto test; do {
   if (ck <= 0x7FFE) { if (ck == 0) tx += (u16)(sx * 5 / def_w + 2); else { func_001BE670(c, tx, ty); if (ck >= 0xE0) tx += (u16)((s16)sx + 2); else tx += (u16)(sx * *(c + D_002E45A8[D_01169048]->w) / def_w + 2); } }
   else { u16 k_; if (((k_ = ck & 0xFF00) == 0xFF00) != 0) { switch (ck) { case 0xFFFE: tx += (u16)((s16)sx + 2); break; default: if (ck <= 0xFF63) func_001C1830(ck - 0x8000 - 0x7F00); break; } }
   else if (k_ == 0xFD00) tx += ck & 0xFF; else if (k_ == 0xFC00) tx -= ck & 0xFF; else if (ck == 0x8000) str_c = (u8 *)str; }
   NEXT test: ck = c; } while (ck != 0xFFFD && ck != 0xFFFF);

  if (ck == 0xFFFD) { ty += (u16)(s16)sy; NEXT } ln++; }
 (*(u16 *)(D_01148FC0 + (o3 = 0x200BE))) = ln * sy; if (str_c) str = (u16 *)(((s32)str_c + 1) & ~1);
 if (*str && !(*str & 0x8000)) { b_hm = D_0116907E; b_wm = wm; wm = func_001C0280(str + 1, x, sy / 2 + (ty + sy) - 0x700, align, align2); D_0116907E += (u16)(b_hm + sy); if (wm < b_wm) wm = b_wm; }
 return wm; }
