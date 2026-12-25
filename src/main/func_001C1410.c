/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32;
typedef struct { u16 w, h; } Fs; typedef struct { u8 h[0x10]; u8 w[1]; } Ft; extern char D_01148FC0[]; extern s32 D_0116906C; extern u16 D_01169074, D_01169076; extern s32 D_01169048; extern Fs D_002E45A0[]; extern Ft *D_002E45A8[];
#define NEXT if (str_c) { u16 k = *str_c++; if (k == 0xE0) { { u16 h_; k = str_c[0]; h_ = str_c[1]; k |= (u16)(h_ << 8); } str_c += 2; } else if (k > 0xE0) { k = (k << 8) | *str_c; str_c++; } c = k; } else c = *str++;
#define PUSH { str_stack = str; str_stack_c = str_c; str = (u16 *)(D_01148FC0 + 0x20A52 + (ck - 0x8000 - 0x7FE0) * 128); str_c = 0; }
#define POP if (c == 0xFFFF && str_stack) { str = str_stack; str_c = str_stack_c; str_stack = 0; NEXT }
static inline u16 gw(void) { if (D_0116906C & 0x800) return D_01169074; return D_002E45A0[D_01169048].w; } static inline s32 gw2(void) { if (D_0116906C & 0x800) return D_01169074; else return D_002E45A0[D_01169048].w; }
s32 func_001C1410(s32 *lw, u16 *str) { s32 o1; u16 w; u16 c; u16 ck; u16 ln; u32 sx; u16 def_w; u16 *str_stack; u8 *str_c; u8 *str_stack_c; if (str == 0) return 0; w = 0; str_c = 0; str_stack = 0; str_stack_c = 0; ln = 0;
if (D_0116906C & 0x800) sx = D_01169074; else sx = D_002E45A0[D_01169048].w;
def_w = D_002E45A0[*(s32 *)(D_01148FC0 + (o1 = 0x20088))].w; c = *str++;
while (ck = c, ck != 0xFFFF) {
 if (ck <= 0x7FFE) { if (ck == 0) w += (u16)((u16)sx * 5 / (u16)def_w + 2); else if (ck >= 0xE0) w += (u16)((s16)(u16)sx + 2); else w += (u16)((u16)sx * *(c + D_002E45A8[D_01169048]->w) / (u16)def_w + 2); }
 else { u16 k_; if (((k_ = ck & 0xFF00) == 0xFF00) != 0) { switch (ck) { case 0xFFFE: w += (u16)((s16)(u16)sx + 2); break; case 0xFFFD: lw[ln] = w - 2; ln++; w = 0; break; default: if (ck >= 0xFFE0 && ck <= 0xFFE9) PUSH break; } }
 else if (k_ == 0xFD00) w += ck & 0xFF; else if (k_ == 0xFC00) w -= ck & 0xFF; else if (ck == 0x8000) str_c = (u8 *)str; }
 NEXT POP }
{ s32 w_ = w; if (w_) { lw[ln] = w_ - 2; ln++; } } return ln; }
