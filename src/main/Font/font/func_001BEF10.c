/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u8 p0[0x20088]; s32 x20088; } Fq;
typedef struct { u16 w, h; } Fs; typedef struct { u8 h[0x10]; u8 w[1]; } Ft; typedef struct { u8 p0[0x20088]; s32 x20088; u8 p1[0x32]; u16 x200BE; } Fw;
typedef struct { u8 p0[0x20088]; s32 x20088; u8 p1[0x200AC - 0x2008C]; s32 x200AC; u8 p2[0x20A38 - 0x200B0]; u16 x20A38, x20A3A; u8 p3[0x20A4C - 0x20A3C]; u16 x20A4C, x20A4E; u16 x20A50; u16 x20A52[10][64]; } Fx; extern char D_01148FC0[]; extern s32 D_0116906C; extern u16 D_01169070, D_01169072, D_01169074, D_01169076; extern s32 D_01169048; extern u16 D_0116907A, D_0116907E, D_0116907C, D_01169078, D_011699F8, D_011699FA, D_01169A10, D_011699FC[], D_01169A04[]; extern s16 D_01169A0C, D_01169A0E; extern Fs D_002E45A0[]; extern Ft *D_002E45A8[];
void func_001BE670(u16, u16, u16); void func_001C1830(s32); void func_001BEBF0(s32, s32, s32); void func_001BECD0(s32, s32, s32); void func_001C01C0(s32);
#define F8(o) (*(u16 *)(D_01148FC0 + (o)))
#define NEXT if (str_c) { u16 k = *str_c++; if (k == 0xE0) { { u16 h_; k = str_c[0]; h_ = str_c[1]; k |= (u16)(h_ << 8); } str_c += 2; } else if (k > 0xE0) { k = (k << 8) | *str_c; str_c++; } c = k; } else c = *str++;
#define PUSH { str_stack = str; str_stack_c = str_c; str = (u16 *)(D_01148FC0 + 0x20A52 + (ck - 0x8000 - 0x7FE0) * 128); str_c = 0; }
#define POP if (c == 0xFFFF && str_stack) { str = str_stack; str_c = str_stack_c; str_stack = 0; NEXT }
#define ADV(x) x += (u16)((s16)sx + 2);
#define SP(x) x += (u16)(sx * 5 / def_w + 2);
u16 func_001BEF10(u16 **pstr, s32 flag) { s32 *pf; s32 o1, o2, o3, o4, o5, o6; u16 x; u16 y; u16 w; u16 wm; u16 c; u16 ck; u16 ln; u16 sx; u16 sy; u16 def_w; u16 *str; u16 *str_stack; u8 *str_c; u8 *str_stack_c; s32 align; s32 align2; s32 pos_x; s32 pos_y; s32 starty; s32 bbx; s32 lw[20];
if (!flag) { align = 0; pos_x = 0x800; pos_y = -1; } else { align = 2; pos_x = D_01169070 + 0x700; pos_y = D_01169072 + 0x700; }
{ s32 fl = *(s32 *)(D_01148FC0 + (o1 = 0x200AC)); if (fl & 0x100) align = 1; if (fl & 0x200) align = 3; align2 = (fl & 0x400) ? 1 : 0; }
w = wm = 0; str = *pstr; str_c = 0; str_stack = 0; str_stack_c = 0; ln = 0; bbx = starty = -1; F8((o3 = 0x20A4E)) = 0; F8((o4 = 0x20A4C)) = 0; F8((o5 = 0x20A38)) = 0xFFFF; x = 0; F8((o6 = 0x20A3A)) = 0; if (str == 0) return 0;
if (D_0116906C & 0x800) { sx = D_01169074; sy = D_01169076; } else { sx = D_002E45A0[D_01169048].w; sy = D_002E45A0[D_01169048].h; }
 pf = (s32 *)(D_01148FC0 + (o2 = 0x20088)); def_w = D_002E45A0[*pf].w; c = *str++;
while (ck = c, ck != 0xFFFF) {
if (ck <= 0x7FFE) { if (ck == 0) SP(w) else if (ck >= 0xE0) ADV(w) else { w += (u16)(sx * *(c + D_002E45A8[*pf]->w) / def_w + 2); if (*pf == 1) w++; } }
else { u16 k_; if (((k_ = ck & 0xFF00) == 0xFF00) != 0) { switch (ck) { case 0xFFFE: ADV(w) break; case 0xFFFD: case 0xFFF9: lw[ln] = w - 2; ln++; if (wm < w) wm = w; w = 0; break; case 0xFFF5: case 0xFFF6: lw[ln] = 0; ln++; break; case 0xFFFC: align = 0; break; case 0xFFFB: align = 1; break; case 0xFFFA: align2 = 1; break; default: if (ck >= 0xFFE0 && ck <= 0xFFE9) PUSH break; } }
else if (k_ == 0xFE00) w += (u16)((ck & 0xFF) + 2); else if (k_ == 0xFD00) w += ck & 0xFF; else if (k_ == 0xFC00) w -= ck & 0xFF; else if ((ck & 0xFE00) == 0xFA00) { pos_x = (ck & 0x1FF) + 0x700; align = 2; } else if ((ck & 0xFE00) == 0xF800) pos_y = (ck & 0x1FF) + 0x700; else if (ck == 0x8000) str_c = (u8 *)str; }
NEXT POP }
{ s32 w_ = w; if (w_) { lw[ln] = w_ - 2; ln++; if (wm < w_) wm = w; } }
D_01169078 = (wm + 0x200) / 2 + 0x700;
if (align2) { if (pos_y == -1) y = 0x800 - ln * sy / 2; else y = pos_y - ln * sy / 2; } else if (pos_y != -1) y = pos_y; else y = 0x8DC - (ln + 4) * sy / 2;
ln = 0; str = *pstr; str_c = 0; c = *str++;
while (c != 0xFFFF) { switch (align) { case 1: x = pos_x - lw[ln] / 2; break; case 2: x = pos_x; break; case 3: x = pos_x - lw[ln]; break; default: x = pos_x - wm / 2; break; }
if (starty != -1 && x < D_011699F8) D_011699F8 = x;
goto test; do {
if (ck <= 0x7FFE) { if (ck == 0) SP(x) else { if (bbx == -1) func_001BE670(c, x, y); if (ck >= 0xE0) ADV(x) else { x += (u16)(sx * *(c + D_002E45A8[D_01169048]->w) / def_w + 2); if (D_01169048 == 1) x++; } } }
else { u16 k_; if (((k_ = ck & 0xFF00) == 0xFF00) != 0) { switch (ck) { case 0xFFFE: ADV(x) break; case 0xFFF8: D_01169A0E = D_01169A0C; break; case 0xFFF7: if (!(D_0116906C & 0x80)) { if (bbx == -1) bbx = x; else { func_001BEBF0(bbx, x - 2, y); bbx = -1; } } break; default: if (ck <= 0xFF63) func_001C1830(ck - 0x8000 - 0x7F00); else if (ck >= 0xFFE0 && ck <= 0xFFE9) { if (ck == 0xFFE0) D_01169A10 = x; PUSH } break; } }
else if (k_ == 0xFE00) { func_001BECD0(x, ck & 0xFF, y); x += (u16)((ck & 0xFF) + 2); } else if (k_ == 0xFD00) x += ck & 0xFF; else if (k_ == 0xFC00) x -= ck & 0xFF; else if (ck == 0x8000) str_c = (u8 *)str; }
NEXT POP test: ck = c; } while (ck != 0xFFFD && ck != 0xFFFF && ck != 0xFFF9 && ck != 0xFFF6 && ck != 0xFFF5);
if (ck == 0xFFFD || ck == 0xFFF9) { y += (u16)(s16)sy; if (ck == 0xFFF9) { if (starty != -1) { if (x > D_011699FA) D_011699FA = x; { s16 i_ = D_01169A0C++; D_01169A04[i_] = y; } } D_011699FC[D_01169A0C] = y; starty = y; } NEXT }
else if (ck == 0xFFF6 || ck == 0xFFF5) { if (ck == 0xFFF5) D_01169A0E = 1; { s32 h_ = sy; y += h_; func_001C01C0(y - 0x700); D_01169A0C = -1; D_011699FC[0] = y; D_01169A04[0] = y + h_; } NEXT }
ln++; }
if (starty != -1) { if (x > D_011699FA) D_011699FA = x; { s16 v_ = (s16)y + (s16)sy; s16 i_ = D_01169A0C++; D_01169A04[i_] = v_; } }
D_0116907C = wm; D_0116907E = (s16)ln * (s16)sy; D_0116907A = y; if (str_c) str = (u16 *)(((s32)str_c + 1) & ~1); c = *str++; *pstr = str; if (c & 0x8000) D_0116906C |= 1; return c; }
