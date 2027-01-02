/* CFLAGS: -O2,p --tu-context */
/* PlayerCheckKeyInput: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "sub_character.h"
/* tu_context: stand-in for the function that preceded this one in its original source file (see tools/mwcc_post.py); not original code */
float ctx_h(float, float);
static void tu_context(void) { ctx_h(1.0f, 2.0f); ctx_h(2.0f, 3.0f); ctx_h(3.0f, 4.0f); ctx_h(4.0f, 5.0f); ctx_h(5.0f, 6.0f); ctx_h(6.0f, 7.0f); ctx_h(7.0f, 8.0f); ctx_h(8.0f, 9.0f); ctx_h(9.0f, 10.0f); ctx_h(10.0f, 11.0f); ctx_h(11.0f, 12.0f); ctx_h(12.0f, 13.0f); }
typedef struct { u8 action, dash, attack0, attack1, attack2, menu, hold, search, map; u8 a:4; u8 b:4; u8 l_button, r_button; s8 lstickX, lstickY, rstickX, rstickY; u8 forward, backward, lround, rround, skip, pause, x16, x17, x18, x19, x1A, x1B; union { struct { u8 a, b; } c; f32 f; } x1C; } In;
typedef struct { u8 b0_0:3; u8 b0_3:1; u8 b0_4:4; u8 b1_0:4; u8 b1_4:2; u8 b1_6:2; u8 b2_0:2; u8 b2_2:2; u8 b2_4:2; u8 b2_6:2; u8 x3[9]; s8 xC[4]; } PB; typedef struct { u8 x0[4]; s8 x4[4]; u8 x8, x9, xA, xB; u8 xC[10]; u8 x16; u8 x17[9]; } BF; 
extern In D_003FFAAC[10]; extern f32 D_003FFBF4, D_003FFBF8, D_003FFBEC, D_003FFBF0, D_003FF778, D_003FF770, D_003FFBFC; extern u8 D_003FFCAC, D_01236254, D_003FFCB4, D_003FFCB3, D_01236260, D_003FF7FD, D_01236268, D_003FFC0A; extern s32 D_003FFC6C, D_003FFCA0, D_003FFC1C; extern SubCharacter *D_003FF780;
void padGetRawData(s32, s32, void *); void shSysKeyNormalize(void *); void shSysKeyAdjust(void *); void shGameKeyConvert(void *, void *); s32 inputInvertByte(u8); s32 PlayerCheckKeyInputHold(s32, s32); s32 EventCheck(s32, s32, s32); s32 playerIsStickPushed(void); s32 PlayerCheckKeyInputL180(void); s32 PlayerCheckKeyInputR180(void); s32 PlayerCheckKeyInputRoundWay(void); f32 PlayerCheckKeyInputStickDir(void); f32 PlayerCheckKeyInputStickPow(void); void playerResetMoveAngle(void *); void EventCancel(void); s32 shPadGetPress(s32, u64); s32 shPadGetTrigger(s32, u64); void shQzero(void *, s32);
static inline s32 ABS(register s32 x) {
 asm {
 ASM_NOREORDER
 slt t7, x, $0
 neg t6, x
 movn x, t6, t7
 ASM_REORDER
 }
 return x;
}
static inline s32 B1(s32 x) { if (x) return 1; return 0; }
#define P(m) shPadGetTrigger(0, (u64)(m) << 32)
#define H(m) shPadGetPress(0, (u64)(m) << 32)
#define DZ(F_, n) if (ABS(s->F_) < n) s->F_ = 0;
#define CL(x) ((x) < 0 ? 0 : (x) > 0x40 ? 0x40 : (x))
#define LO(a) ((a) < 0x20 ? 0.0f : (f32)(a))
#ifdef VERSION_2001
#define ST(F_, g, lo) if (s->F_ >= 0) { f32 x = s->F_; f32 hi = 104.0f; g = PlayerCheckKeyStickClamp(x, lo, hi); } else { f32 x = -s->F_; f32 hi = 104.0f; g = -PlayerCheckKeyStickClamp(x, lo, hi); }
#define STF(F_, g, lo) if (s->F_ >= 0) g = PlayerCheckKeyStickClamp(s->F_, lo, 104.0f); else g = -PlayerCheckKeyStickClamp(-s->F_, lo, 104.0f);
#else
#define STF ST
#define ST(F_, g, lo) if (s->F_ >= 0) g = PlayerCheckKeyStickClamp(s->F_, lo, 104.0f); else g = -PlayerCheckKeyStickClamp(-s->F_, lo, 104.0f);
#endif
#pragma dont_inline on
static float PlayerCheckKeyStickClamp(float a0, float a1, float a2) {
    a0 = (a0 < a1) ? a1 : ((a0 > a2) ? a2 : a0);
    return (a0 - a1) / (a2 - a1);
}
#pragma dont_inline reset
void PlayerCheckKeyInput(void) { In *s = &D_003FFAAC[0]; s32 i; s8 a, b; BF buf; PB pd; D_003FF778 = D_003FFBF4; D_003FF770 = D_003FFBF8; for (i = 9; i > 0; i--) D_003FFAAC[i] = D_003FFAAC[i - 1];
padGetRawData(0, 0, &buf); shSysKeyNormalize(&buf); for (i = 0; i < 4; i++) pd.xC[i] = buf.x4[i] - 0x80; shSysKeyAdjust(&buf); { void *q = &buf; shGameKeyConvert(&pd, q); } s->skip = buf.x16; s->pause = buf.x16;
s->action = P(0x1000000); s->attack0 = H(0x1000000); if (D_003FFCAC == 8) s->dash = 0; else s->dash = inputInvertByte(B1(pd.b1_4)); s->hold = PlayerCheckKeyInputHold(D_003FFAAC[1].hold, pd.b2_2);
if (D_01236254 <= 1) { if (s->attack0) { if (s->action == 0 || EventCheck(1, 0, 1) == -1) { if (D_003FFC6C && s->hold == 0 && D_003FFCA0 == 0) s->hold = 4; } } else { D_003FFCB4 = 0; D_003FFCB3 = 0; } }
s->search = pd.b2_4; if (!(D_003FF780->status & 0x2000) && !(D_003FF780->status & 0x4000) && D_01236260 == 1 && P(0x20000000)) D_003FF7FD = !D_003FF7FD;
s->menu = P(0x40000); s->map = P(0x80000); s->a = pd.b0_3; s->b = playerIsStickPushed(); s->r_button = P(0x10000); s->rstickY = H(0x800) - 0x80; s->rstickX = H(0x400) - 0x80; s->lstickY = H(0x20) - 0x80; s->lstickX = H(0x10) - 0x80;
DZ(lstickY, 0x40) DZ(lstickX, 0x40) DZ(rstickY, 0x26) DZ(rstickX, 0x26)
if (D_01236268 == 0) { b = (s8)(ABS(s->lstickY) / 2); a = CL((s8)b); b = (s8)(ABS(s->lstickX) / 2); b = CL((s8)b); if (ABS(s->lstickY) < V2001((s8)b, b)) s->lstickY = 0; if (ABS(s->lstickX) < (s8)a) s->lstickX = 0; } else { b = 0; a = (s8)b; }
if (s->lstickX >= 0) D_003FFBF4 = PlayerCheckKeyStickClamp(s->lstickX, LO((s8)a), 104.0f); else D_003FFBF4 = -PlayerCheckKeyStickClamp(-s->lstickX, LO((s8)a), 104.0f);
ST(lstickY, D_003FFBF8, 0.0f) ST(rstickX, D_003FFBEC, 38.0f) STF(rstickY, D_003FFBF0, 38.0f)
s->forward = buf.xA; s->backward = buf.xB; s->lround = buf.x9; s->rround = buf.x8; if (s->forward == 0 && s->backward == 0 && s->lround == 0 && s->rround == 0 && (s->lstickX || s->lstickY)) D_003FFC0A = 1; else D_003FFC0A = 0;
switch (D_01236268) { case 0: s->x1A = pd.b1_6; s->x1B = pd.b2_0; s->x1C.c.a = PlayerCheckKeyInputL180(); s->x1C.c.b = PlayerCheckKeyInputR180(); s->x18 = PlayerCheckKeyInputRoundWay(); break; case 1: s->x1C.f = PlayerCheckKeyInputStickDir(); D_003FFBFC = PlayerCheckKeyInputStickPow(); break; }
if (D_003FF780->status & 0x4000) { shQzero(s, 0x20); V2001(, if (D_01236268 == 1)) playerResetMoveAngle(D_003FF780); if (D_003FFC1C == 0) { if (P(4) || P(8) || P(0x8000000) || P(0x4000000) || P(1) || P(2) || P(0x10000000) || P(0x200000) || (D_003FFBF4 > 0.0f && D_003FF778 <= 0.0f) || (D_003FFBF4 < 0.0f && D_003FF778 >= 0.0f) || (D_003FFBF8 > 0.0f && D_003FF770 <= 0.0f) || (D_003FFBF8 < 0.0f && D_003FF770 >= 0.0f)) EventCancel(); } } }
