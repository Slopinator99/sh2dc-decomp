/* CFLAGS: -O2,p --asm-mark --tu-context */
/* enSCUCtrlDown: the original name, found by its place between known functions and by its code */
/* tu_context: stand-in for the function that preceded this one in its original source file (see tools/mwcc_post.py); not original code */
#include "types.h"
#include "version.h"
void ctx_f(void);
static void tu_context(void) { ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); ctx_f(); }
#include "asm_mark.h"
typedef struct { u8 p0[0x100]; s32 en_first_status; u8 p104[0x60]; f32 battle_hp, battle_hp_max, battle_hp_rate; } SC;
typedef struct { u8 p0[2]; s8 mlv, slv, sslv, type, lie, d_count, last_atk, anim; u8 pA[6]; s32 flag, anim_n; u8 p18[8]; SC *scp; u8 p24[0x3C]; f32 hb_s; u8 p64[0x44]; s32 sound_wait; u8 pAC[0x40]; s8 xEC, xED; } EN;
extern s32 enLocalWork_Status; void enFlagSetRotFloor(EN *); void enFlagSetLieDown(EN *); void enSetNewSize(EN *, f32, f32, f32, f32); s32 enCheckDeath(EN *); void enFlagResetMoved(EN *); s32 enCheckAimedByHuman(EN *); s32 enCheckInstantDeath(EN *); void enKillCountUp(EN *); void enSCUSetDc(EN *); void enSCUSetDownTime(EN *); s32 enCalcTimer(s32); s32 enCheckDamage(EN *); s32 enCheckSpray(EN *); void enSCUAnimeReset(EN *, s32); void enReduceHP(EN *); void enSetHitBack(EN *); void enSetTimer(EN *, s32); s32 enReduceTimer(EN *); s32 enCheckFinishedByHuman(EN *); s32 enGetMode(void); void enAddHP(EN *, f32); f32 shRandF(void); f32 enSCUGetCrawlProbability(void); s32 enSCUCheckUpper(EN *); void enSCUAnimeSet(EN *, s32); void enFlagResetRotFloor(EN *); void enFlagResetLieDown(EN *); void enFlagSetNoDamage(EN *); void enResetDamage(EN *); void enFlagResetNoDamage(EN *); s32 enSCUCanSeePlayer(EN *);
#define ST(n) { p->mlv = n; p->slv = 0; }
#define DEAD { enKillCountUp(p); ST(0xB) }
#define DMG1 if (enCheckSpray(p)) p->scp->battle_hp = 0.0f;
#define DMG(c) enReduceHP(p); enSetHitBack(p); if (enCheckDeath(p)) { enFlagResetMoved(p); if (!enCheckAimedByHuman(p) || enCheckInstantDeath(p)) DEAD else { enSCUSetDc(p); p->slv = 4; } } else { c }
#define GO enFlagResetRotFloor(p); enFlagResetLieDown(p); enFlagSetNoDamage(p); enSetNewSize(p, 150.0f, 800.0f, 750.0f, 750.0f); p->slv = 2;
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
void enSCUCtrlDown(EN *p) { switch (p->slv) {
case 0: enFlagSetRotFloor(p); enFlagSetLieDown(p); 
#ifndef VERSION_2001
 if (!(enLocalWork_Status & 4) && p->scp->en_first_status != 6) 
#endif
 enSetNewSize(p, 225.0f, 200.0f, 100.0f, 200.0f);
#ifndef VERSION_2001
  else enSetNewSize(p, 150.0f, 200.0f, 100.0f, 200.0f);
#endif
  if (enCheckDeath(p)) { enFlagResetMoved(p); if (!enCheckAimedByHuman(p) || enCheckInstantDeath(p)) DEAD else { enSCUSetDc(p); p->slv = 4; } } else { enSCUSetDownTime(p); if (p->scp->en_first_status == 3 || p->scp->en_first_status == 4) p->sound_wait += enCalcTimer(0x258); p->slv++; } break;
case 1: if (enCheckDamage(p)) { DMG1 enSCUAnimeReset(p, p->lie + 0x1A); DMG(p->slv = 3; enSetTimer(p, 0x5A);) } else if (enReduceTimer(p) <= 0 && !enCheckFinishedByHuman(p)) { if (!enGetMode()) { enSCUAnimeReset(p, p->lie + 0x1A); p->scp->battle_hp_rate = 0.0f; p->scp->battle_hp = 0.0f; DEAD } else { enAddHP(p, 50.0f); if ((p->lie == 0 && (shRandF() < enSCUGetCrawlProbability() || p->sslv == -1)) || enSCUCheckUpper(p)) ST(6) else { enSCUAnimeSet(p, p->lie + 0x16); GO } } }
else if ((p->flag & 0x2000) && !enCheckFinishedByHuman(p)) { if (p->lie == 0 && shRandF() < enSCUGetCrawlProbability()) { if (p->anim == 0x18) { enSCUAnimeReset(p, 0x1A); enSetTimer(p, 0x3C); p->slv = 5; } else ST(6) } else if (p->anim >= 0x18 && p->anim <= 0x19) { if (100.0f * shRandF() > p->scp->battle_hp_rate) { enSCUAnimeReset(p, p->lie + 0x1A); enAddHP(p, 10.0f); } } else if (200.0f * shRandF() < 100.0f + p->scp->battle_hp_rate) { enSCUAnimeSet(p, p->lie + 0x18); } else enAddHP(p, 10.0f); } break;
case 2: if (p->anim_n == -1) { enResetDamage(p); enFlagResetNoDamage(p); if (enSCUCanSeePlayer(p) <= 0) ST(1) else ST(2) } break;
case 3: if (enCheckDamage(p)) { DMG1 DMG(if (enCheckInstantDeath(p)) DEAD else enSetTimer(p, 0x5A);) } else { if (p->hb_s == 0.0f && enReduceTimer(p) <= 0) { if (!enGetMode()) { p->scp->battle_hp_rate = 0.0f; p->scp->battle_hp = 0.0f; DEAD } else if (p->sslv == -1) p->slv = 1; else if (enCheckFinishedByHuman(p)) p->slv = 6; else if (enSCUCheckUpper(p)) DEAD else { enSCUAnimeSet(p, p->lie + 0x16); enAddHP(p, 50.0f); GO } } } break;
case 4: if (enCheckDamage(p)) { if (enCheckSpray(p)) ST(0xB) else { enReduceHP(p); enSetHitBack(p); { s32 n_ = p->xED - p->xEC; f32 x_; ITOF(n_, x_); p->hb_s *= x_ / (p->xED + 1); } if (++p->xEC >= p->xED || enCheckInstantDeath(p)) DEAD else enSetTimer(p, 0xC8); } } else if (enReduceTimer(p) <= 0) DEAD break;
case 5: if (enCheckDamage(p)) { DMG1 DMG(enSetTimer(p, 0x5A); p->slv = 3;) } else if (enReduceTimer(p) <= 0) ST(6) break;
case 6: if (enCheckDamage(p)) { DMG1 DMG(enSetTimer(p, 0x5A); p->slv = 3;) } else if (!enCheckFinishedByHuman(p)) { if (enSCUCheckUpper(p)) DEAD else { enSCUAnimeSet(p, p->lie + 0x16); enAddHP(p, 50.0f); GO } } break; } }
