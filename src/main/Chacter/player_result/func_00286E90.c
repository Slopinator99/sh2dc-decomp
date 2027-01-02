/* GameCalcRankTotal (src/Chacter/player_result.c, beta debug symbols, align) */
#include "types.h"

s32 GameCalcRankSaveCount();
s32 GameCalcRankEndingKind();
s32 rankPointsDifficulty();
s32 GameCalcRankItemGet();
s32 GameCalcRankHiddenItemGet();
s32 GameCalcRankKillByShot();
s32 GameCalcRankKillByFight();
s32 GameCalcRankClearTime();
s32 GameCalcRankBoatClearTime();
s32 GameCalcRankJamesDamage();
inline int inline_fn(s32 arg0, s32 arg1)
{
  return arg0 + arg1;
}

s32 GameCalcRankTotal(void)
{
  s32 temp_s0;
  s32 temp_s0_2;
  s32 temp_s0_3;
  s32 temp_s0_4;
  s32 temp_s0_5;
  s32 temp_s0_6;
  s32 temp_s0_7;
  s32 temp_s0_8;
  s32 temp_s0_9;
  temp_s0_2 = GameCalcRankSaveCount();
  temp_s0_3 = inline_fn(temp_s0_2, GameCalcRankEndingKind());
  temp_s0_4 = inline_fn(rankPointsDifficulty(), temp_s0_3);
  temp_s0_5 = inline_fn(GameCalcRankItemGet(), temp_s0_4);
  temp_s0_6 = inline_fn(GameCalcRankHiddenItemGet(), temp_s0_5);
  temp_s0_7 = inline_fn(GameCalcRankKillByShot(), temp_s0_6);
  temp_s0_8 = inline_fn(GameCalcRankKillByFight(), temp_s0_7);
  temp_s0_9 = inline_fn(GameCalcRankClearTime(), temp_s0_8);
  temp_s0 = inline_fn(GameCalcRankBoatClearTime(), temp_s0_9);
  return inline_fn(GameCalcRankJamesDamage(), temp_s0);
}
