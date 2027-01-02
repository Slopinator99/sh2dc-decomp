/* CFLAGS: -O2,p --asm-mark --tu-context */
/* enSCUCtrlDown1686F0: a name of ours, the original name is not known */
/* tu_context: stand-in for the function that preceded this one in its original source file (see tools/mwcc_post.py); not original code */
#include "version.h"
void ctx_f(void);
static void tu_context(void) { ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); }
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
#include "asm_mark.h"
typedef struct { u8 p0[0x100]; s32 x100; u8 p104[0x60]; f32 x164, x168, x16C; } SC;
typedef struct { u8 p0[2]; s8 x2, x3, x4, x5, x6, x7, x8, x9; u8 pA[6]; s32 x10, x14; u8 p18[8]; SC *x20; u8 p24[0x3C]; f32 x60; u8 p64[0x44]; s32 xA8; u8 pAC[0x40]; s8 xEC, xED; } EN;
extern s32 D_0058B2DC; void enFlagSetRotFloor(EN *); void enFlagSetLieDown(EN *); void enSetNewSize(EN *, f32, f32, f32, f32); s32 enCheckDeath(EN *); void enFlagResetMoved(EN *); s32 enCheckAimedByHuman(EN *); s32 enCheckInstantDeath(EN *); void enemyCountKill(EN *); void enSCUSetDc(EN *); void enSCUSetDownTime(EN *); s32 enCalcTimer(s32); s32 enCheckDamage(EN *); s32 enCheckSpray(EN *); void enSCUSetAnimeForce(EN *, s32); void enReduceHP(EN *); void enSetHitBack(EN *); void enSetTimer(EN *, s32); s32 enReduceTimer(EN *); s32 enCheckFinishedByHuman(EN *); s32 enGetMode(void); void enAddHP(EN *, f32); f32 shRandF(void); f32 enSCUGetCrawlProbability(void); s32 enSCUCheckCeiling(EN *); void enSCUSetAnime(EN *, s32); void enFlagResetRotFloor(EN *); void enFlagResetLieDown(EN *); void enFlagSetNoDamage(EN *); void enResetDamage(EN *); void enFlagResetNoDamage(EN *); s32 enSCUUpdateSight(EN *);
#define ST(n) { p->x2 = n; p->x3 = 0; }
#define DEAD { enemyCountKill(p); ST(0xB) }
#define DMG1 if (enCheckSpray(p)) p->x20->x164 = 0.0f;
#define DMG(c) enReduceHP(p); enSetHitBack(p); if (enCheckDeath(p)) { enFlagResetMoved(p); if (!enCheckAimedByHuman(p) || enCheckInstantDeath(p)) DEAD else { enSCUSetDc(p); p->x3 = 4; } } else { c }
#define GO enFlagResetRotFloor(p); enFlagResetLieDown(p); enFlagSetNoDamage(p); enSetNewSize(p, 150.0f, 800.0f, 750.0f, 750.0f); p->x3 = 2;
static inline f32 rt(s32 a, s32 c) { return (f32)a / (f32)c; }
static inline f32 rf(f32 a, f32 c) { return a / c; }
#ifdef VERSION_2001
/* n0_ and the like are filler, not game code: mwcc orders the constant arguments of a call below by a byte it never initialises,
   so the order depends on what was compiled earlier in the file, which is not in this unit. Unused inline functions emit no
   code. Found by search (docs/handmatch-plan.md). */
float g_(float, float); int h_(int, int, int); extern float q_[]; extern int p_[];
static inline void n0_(int a) { p_[17] = p_[1] & 244; q_[22] = g_(223.0f, g_(q_[15], 1.0f)); g_(154.0f, q_[1]); a = a * 253 + p_[38]; while (a < 173) a += 28; a = a * 196 + p_[12]; g_(180.0f, q_[2]); h_(p_[39], a - 137, -1); a = a * 84 + p_[31]; q_[26] = 98.5f; g_(228.0f, q_[1]); p_[2] = p_[36] & 155; q_[39] = q_[8] * 78.0f; p_[10] = p_[30] & 42; q_[6] = 57.5f; g_(157.0f, q_[20]); p_[3] = h_(1, h_(a, 53, 2), h_(3, a, 29)); if (a == 120) p_[37] = a; q_[a] = (float)p_[a + 6]; a++; q_[15] = g_(70.0f, g_(q_[4], 1.0f)); g_(251.0f, q_[11]); a = a * 159 + p_[38]; q_[23] = q_[15] * 7.0f; while (a < 214) a += 14; q_[36] = 179.5f; if (a == 197) p_[23] = a; h_(28, 38, 167); a = a * 85 + p_[33]; h_(29, 15, 82); p_[12] = (int)q_[246]; a = a * 91 + p_[12]; h_(31, 30, 276); q_[3] = g_(298.0f, g_(q_[22], 1.0f)); q_[31] = g_(177.0f, g_(q_[14], 1.0f)); if (a == 27) p_[31] = a; p_[23] = p_[6] & 136; p_[9] = p_[13] & 18; p_[16] = p_[9] & 249; g_(143.0f, q_[32]); a = a * 169 + p_[16]; q_[15] = g_(q_[0], 298.0f); while (a < 212) a += 13; q_[16] = g_(q_[35], 182.0f); g_(210.0f, q_[12]); a = a * 237 + p_[31]; g_(7.0f, q_[21]); q_[12] = q_[3] * 44.0f; if (a == 218) p_[6] = a; p_[15] = (int)q_[4]; p_[23] = p_[38] & 220; g_(260.0f, q_[11]); h_(30, 19, 259); p_[15] = p_[25] & 232; h_(23, 5, 189); if (a == 290) p_[33] = a; g_(157.0f, q_[5]); q_[2] = g_(256.0f, g_(q_[1], 1.0f)); q_[19] = 265.5f; while (a < 232) a += 19; while (a < 211) a += 13; a = a * 86 + p_[12]; while (a < 21) a += 6; while (a < 202) a += 20; q_[4] = 227.5f; q_[a] = (float)p_[a + 37]; q_[a] = (float)p_[a + 16]; q_[21] = q_[21] * 298.0f; q_[a] = (float)p_[a + 28]; while (a < 57) a += 8; q_[30] = g_(q_[5], 258.0f); h_(31, 28, 80); h_(23, 35, 13); q_[8] = 281.5f; q_[0] = 114.5f; p_[17] = h_(1, h_(a, 279, 2), h_(3, a, 4)); p_[19] = (int)q_[255]; h_(19, 23, 50); g_(112.0f, q_[14]); p_[7] = p_[21] & 250; p_[28] = p_[14] & 193; g_(20.0f, q_[33]); a++; q_[18] = g_(q_[29], 296.0f); }
static inline void n1_(int a) { p_[12] = h_(1, h_(a, 19, 2), h_(3, a, 3)); }
#endif
void enSCUCtrlDown1686F0(EN *p) { switch (p->x3) {
case 0: enFlagSetRotFloor(p); enFlagSetLieDown(p); 
#ifndef VERSION_2001
 if (!(D_0058B2DC & 4) && p->x20->x100 != 6) 
#endif
 enSetNewSize(p, 225.0f, 200.0f, 100.0f, 200.0f);
#ifndef VERSION_2001
  else enSetNewSize(p, 150.0f, 200.0f, 100.0f, 200.0f);
#endif
  if (enCheckDeath(p)) { enFlagResetMoved(p); if (!enCheckAimedByHuman(p) || enCheckInstantDeath(p)) DEAD else { enSCUSetDc(p); p->x3 = 4; } } else { enSCUSetDownTime(p); if (p->x20->x100 == 3 || p->x20->x100 == 4) p->xA8 += enCalcTimer(0x258); p->x3++; } break;
case 1: if (enCheckDamage(p)) { DMG1 enSCUSetAnimeForce(p, p->x6 + 0x1A); DMG(p->x3 = 3; enSetTimer(p, 0x5A);) } else if (enReduceTimer(p) <= 0 && !enCheckFinishedByHuman(p)) { if (!enGetMode()) { enSCUSetAnimeForce(p, p->x6 + 0x1A); p->x20->x16C = 0.0f; p->x20->x164 = 0.0f; DEAD } else { enAddHP(p, 50.0f); if ((p->x6 == 0 && (shRandF() < enSCUGetCrawlProbability() || p->x4 == -1)) || enSCUCheckCeiling(p)) ST(6) else { enSCUSetAnime(p, p->x6 + 0x16); GO } } }
else if ((p->x10 & 0x2000) && !enCheckFinishedByHuman(p)) { if (p->x6 == 0 && shRandF() < enSCUGetCrawlProbability()) { if (p->x9 == 0x18) { enSCUSetAnimeForce(p, 0x1A); enSetTimer(p, 0x3C); p->x3 = 5; } else ST(6) } else if (p->x9 >= 0x18 && p->x9 <= 0x19) { if (100.0f * shRandF() > p->x20->x16C) { enSCUSetAnimeForce(p, p->x6 + 0x1A); enAddHP(p, 10.0f); } } else if (200.0f * shRandF() < 100.0f + p->x20->x16C) { enSCUSetAnime(p, p->x6 + 0x18); } else enAddHP(p, 10.0f); } break;
case 2: if (p->x14 == -1) { enResetDamage(p); enFlagResetNoDamage(p); if (enSCUUpdateSight(p) <= 0) ST(1) else ST(2) } break;
case 3: if (enCheckDamage(p)) { DMG1 DMG(if (enCheckInstantDeath(p)) DEAD else enSetTimer(p, 0x5A);) } else { if (p->x60 == 0.0f && enReduceTimer(p) <= 0) { if (!enGetMode()) { p->x20->x16C = 0.0f; p->x20->x164 = 0.0f; DEAD } else if (p->x4 == -1) p->x3 = 1; else if (enCheckFinishedByHuman(p)) p->x3 = 6; else if (enSCUCheckCeiling(p)) DEAD else { enSCUSetAnime(p, p->x6 + 0x16); enAddHP(p, 50.0f); GO } } } break;
case 4: if (enCheckDamage(p)) { if (enCheckSpray(p)) ST(0xB) else { enReduceHP(p); enSetHitBack(p); { s32 n_ = p->xED - p->xEC; f32 x_; ITOF(n_, x_); p->x60 *= x_ / (p->xED + 1); } if (++p->xEC >= p->xED || enCheckInstantDeath(p)) DEAD else enSetTimer(p, 0xC8); } } else if (enReduceTimer(p) <= 0) DEAD break;
case 5: if (enCheckDamage(p)) { DMG1 DMG(enSetTimer(p, 0x5A); p->x3 = 3;) } else if (enReduceTimer(p) <= 0) ST(6) break;
case 6: if (enCheckDamage(p)) { DMG1 DMG(enSetTimer(p, 0x5A); p->x3 = 3;) } else if (!enCheckFinishedByHuman(p)) { if (enSCUCheckCeiling(p)) DEAD else { enSCUSetAnime(p, p->x6 + 0x16); enAddHP(p, 50.0f); GO } } break; } }
