/* CFLAGS: -O2,p --asm-mark --tu-context */
/* tu_context: stand-in for the function that preceded this one in its original source file (see tools/mwcc_post.py); not original code */
void ctx_f(void);
static void tu_context(void) { ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); }
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
#include "asm_mark.h"
typedef struct { u8 p0[0x100]; s32 x100; u8 p104[0x60]; f32 x164, x168, x16C; } SC;
typedef struct { u8 p0[2]; s8 x2, x3, x4, x5, x6, x7, x8, x9; u8 pA[6]; s32 x10, x14; u8 p18[8]; SC *x20; u8 p24[0x3C]; f32 x60; u8 p64[0x44]; s32 xA8; u8 pAC[0x40]; s8 xEC, xED; } EN;
extern s32 D_0058B2DC; void func_00146040(EN *); void func_00145F10(EN *); void func_00145540(EN *, f32, f32, f32, f32); s32 func_00145410(EN *); void func_00145EF0(EN *); s32 func_001455E0(EN *); s32 func_001454D0(EN *); void func_001459D0(EN *); void func_0016A410(EN *); void func_0016A2C0(EN *); s32 func_00146B90(s32); s32 func_001451B0(EN *); s32 func_001453B0(EN *); void func_001698E0(EN *, s32); void func_00145010(EN *); void func_00145440(EN *); void func_00146BD0(EN *, s32); s32 func_00146C30(EN *); s32 func_00145610(EN *); s32 func_00144AD0(void); void func_001450A0(EN *, f32); f32 func_001757A0(void); f32 func_0016A320(void); s32 func_001695A0(EN *); void func_001697E0(EN *, s32); void func_00146070(EN *); void func_00145F30(EN *); void func_00145FB0(EN *); void func_001453F0(EN *); void func_00145FD0(EN *); s32 func_001693A0(EN *);
#define ST(n) { p->x2 = n; p->x3 = 0; }
#define DEAD { func_001459D0(p); ST(0xB) }
#define DMG1 if (func_001453B0(p)) p->x20->x164 = 0.0f;
#define DMG(c) func_00145010(p); func_00145440(p); if (func_00145410(p)) { func_00145EF0(p); if (!func_001455E0(p) || func_001454D0(p)) DEAD else { func_0016A410(p); p->x3 = 4; } } else { c }
#define GO func_00146070(p); func_00145F30(p); func_00145FB0(p); func_00145540(p, 150.0f, 800.0f, 750.0f, 750.0f); p->x3 = 2;
static inline f32 rt(s32 a, s32 c) { return (f32)a / (f32)c; }
static inline f32 rf(f32 a, f32 c) { return a / c; }
void func_001686F0(EN *p) { switch (p->x3) {
case 0: func_00146040(p); func_00145F10(p); if (!(D_0058B2DC & 4) && p->x20->x100 != 6) func_00145540(p, 225.0f, 200.0f, 100.0f, 200.0f); else func_00145540(p, 150.0f, 200.0f, 100.0f, 200.0f); if (func_00145410(p)) { func_00145EF0(p); if (!func_001455E0(p) || func_001454D0(p)) DEAD else { func_0016A410(p); p->x3 = 4; } } else { func_0016A2C0(p); if (p->x20->x100 == 3 || p->x20->x100 == 4) p->xA8 += func_00146B90(0x258); p->x3++; } break;
case 1: if (func_001451B0(p)) { DMG1 func_001698E0(p, p->x6 + 0x1A); DMG(p->x3 = 3; func_00146BD0(p, 0x5A);) } else if (func_00146C30(p) <= 0 && !func_00145610(p)) { if (!func_00144AD0()) { func_001698E0(p, p->x6 + 0x1A); p->x20->x16C = 0.0f; p->x20->x164 = 0.0f; DEAD } else { func_001450A0(p, 50.0f); if ((p->x6 == 0 && (func_001757A0() < func_0016A320() || p->x4 == -1)) || func_001695A0(p)) ST(6) else { func_001697E0(p, p->x6 + 0x16); GO } } }
else if ((p->x10 & 0x2000) && !func_00145610(p)) { if (p->x6 == 0 && func_001757A0() < func_0016A320()) { if (p->x9 == 0x18) { func_001698E0(p, 0x1A); func_00146BD0(p, 0x3C); p->x3 = 5; } else ST(6) } else if (p->x9 >= 0x18 && p->x9 <= 0x19) { if (100.0f * func_001757A0() > p->x20->x16C) { func_001698E0(p, p->x6 + 0x1A); func_001450A0(p, 10.0f); } } else if (200.0f * func_001757A0() < 100.0f + p->x20->x16C) { func_001697E0(p, p->x6 + 0x18); } else func_001450A0(p, 10.0f); } break;
case 2: if (p->x14 == -1) { func_001453F0(p); func_00145FD0(p); if (func_001693A0(p) <= 0) ST(1) else ST(2) } break;
case 3: if (func_001451B0(p)) { DMG1 DMG(if (func_001454D0(p)) DEAD else func_00146BD0(p, 0x5A);) } else { if (p->x60 == 0.0f && func_00146C30(p) <= 0) { if (!func_00144AD0()) { p->x20->x16C = 0.0f; p->x20->x164 = 0.0f; DEAD } else if (p->x4 == -1) p->x3 = 1; else if (func_00145610(p)) p->x3 = 6; else if (func_001695A0(p)) DEAD else { func_001697E0(p, p->x6 + 0x16); func_001450A0(p, 50.0f); GO } } } break;
case 4: if (func_001451B0(p)) { if (func_001453B0(p)) ST(0xB) else { func_00145010(p); func_00145440(p); { s32 n_ = p->xED - p->xEC; f32 x_; ITOF(n_, x_); p->x60 *= x_ / (p->xED + 1); } if (++p->xEC >= p->xED || func_001454D0(p)) DEAD else func_00146BD0(p, 0xC8); } } else if (func_00146C30(p) <= 0) DEAD break;
case 5: if (func_001451B0(p)) { DMG1 DMG(func_00146BD0(p, 0x5A); p->x3 = 3;) } else if (func_00146C30(p) <= 0) ST(6) break;
case 6: if (func_001451B0(p)) { DMG1 DMG(func_00146BD0(p, 0x5A); p->x3 = 3;) } else if (!func_00145610(p)) { if (func_001695A0(p)) DEAD else { func_001697E0(p, p->x6 + 0x16); func_001450A0(p, 50.0f); GO } } break; } }
