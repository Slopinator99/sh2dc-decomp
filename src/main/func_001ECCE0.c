/* CFLAGS: -O2,p */
/* gamePlayStep: a name of ours, the original name is not known */
/* RODATA: 0x3C5F70 */
#include "version.h"
#include "each.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { u8 p[0x3C]; void (*x3C)(void); } Mp; extern Mp *stage; extern u32 D_011377B0[]; extern SubCharacter *D_003FF780;
extern s32 db_watch_point, D_01101B84; extern u32 D_01101B88; extern s32 D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C, D_01101BA4, D_01101BA8;
void pssLock(void); void radioNoiseUpdate(void); void nowLoadingStart(void); void gameStartFadeIn(void); void FlagInit(void); void ItemDataInit(void); void PlayingInfoHotInit(void); void mcSetSystemDataValid(void); void screenEffectClearRequest(void); void PlayerSetHeightConnectWait(void); void mariaUpdateHeight(void); void fogSetCollision(void); void shSdStageBankUpdate(void); void EventMain(void); void draw_main(void); void clFrameInitCollisionData(void); void GameTimerCountUp(void); void ChizuMain(void); void itemmain(void); void optionMain(void); void MemoMain(void); void mcSaveMenuStep(void); void resultScreenMain(void); void MoviePlayFromReady(void); void SignalSemaPss(void); void sh2gfw_ForceSet_MovieDrawLoopCounter(void); void HH_Effect_Object_Texture_AlwaysTexture_Initialize(void); s32 mcAfterLoadMenu(void); s32 stageChangeStep(void); s32 shSdStat(void); s32 gameIsPauseBlocked(void); s32 gameCheckDiscAndPause(void); s32 gameSetPause(void); s32 spkDmaKick(void); s32 gameEndStep(void); s32 gameOverStep(void); s32 MovieWaitReady(void); s32 MovieMain(void); 
void ___dbFlowSetCheckPoint(char *); s32 gameWaitLoad(s32, s32); void fogSetWorldPosV(f32 *); s32 fsSync(s32, s32); void ScreenEffectFadeStart(s32, f32); s32 PauseSetType(s32); s32 shPadGetTrigger(s32, u64); void d1cSend(s32); void HH_Effect_Object_Texture_DesignateEntryLevel_Discard(s32); void MemShareWaitRealloc(s32);
#define LOG(x) ___dbFlowSetCheckPoint(x)
#define CL() D_01101B8C = 0; D_01101B90 = 0; D_01101B94 = 0; D_01101B98 = 0; D_01101B9C = 0;
#define NEXT() D_01101B88++; CL()
#define NEXT2() D_01101B8C++; D_01101B90 = 0; D_01101B94 = 0; D_01101B98 = 0; D_01101B9C = 0;
#define MODE2() db_watch_point = 2; D_01101B84 = 0; D_01101B88 = 0; CL()
s32 gamePlayStep(void) { s32 r = 0; pssLock(); radioNoiseUpdate(); switch (D_01101B88) {
case 0: nowLoadingStart(); LOG("`g0:start'(gamemain.c:" EACH("715", "720", "720", "715", "715", "608", "715") ")"); gameStartFadeIn(); FlagInit(); ItemDataInit(); V2001J(PlayingInfoHotInit(), PlayingInfoHotInit(), , PlayingInfoHotInit()); mcSetSystemDataValid(); NEXT() break;
case 1: { s32 a; nowLoadingStart(); LOG("`g0:connect'(gamemain.c:" EACH("727", "732", "732", "727", "727", "619", "727") ")"); gameStartFadeIn(); if ((mcAfterLoadMenu() != 0) & (stageChangeStep() != 0)) { gameWaitLoad(1, 1); if (!gameWaitLoad(1, 1)) { D_01101BA4 &= ~0x20; NEXT() } } } break;
case 2: nowLoadingStart(); LOG("`g0:connect wait'(gamemain.c:" EACH("748", "753", "753", "748", "748", "640", "748") ")"); if (D_01101B8C != 3) { NEXT2() break; } screenEffectClearRequest(); PlayerSetHeightConnectWait(); if ((D_011377B0[0] >> 15) & 1) mariaUpdateHeight(); NEXT() fogSetWorldPosV((f32 *)(ShVec4 *)&D_003FF780->pos); fogSetCollision(); break;
case 3: nowLoadingStart(); LOG("`g0:sound load'(gamemain.c:" EACH("771", "776", "776", "771", "771", "663", "771") ")"); if (D_01101B8C == 0) { shSdStageBankUpdate(); NEXT2() break; } if (shSdStat() & 0xF) break; if (fsSync(1, -1) < 0) break; if (stage->x3C) stage->x3C(); ScreenEffectFadeStart(4, 0.0f); NEXT() break;
case 4: LOG("`g0:playable'(gamemain.c:" EACH("793", "798", "798", "793", "793", "685", "793") ")"); D_01101BA8 = 1; D_01101BA4 &= ~0x100; if (!gameIsPauseBlocked()) { if (gameCheckDiscAndPause()) 
#if defined(VERSION_2001) && !defined(VERSION_PAL)
{ r = 0; break; }
#else
{ r = PauseSetType(0); PauseSetType(r); if (r == 9) D_01101B88 = 0x10; r = 0; break; }
#endif
 if (shPadGetTrigger(0, 0x80000000000000L)) { D_01101B88 = 0x10; PauseSetType(2); break; } }
 if (gameWaitLoad(0, 1)) { PauseSetType(4); r = 0; break; } LOG("`g0:playable:event main'(gamemain.c:" EACH("850", "855", "855", "850", "850", "733", "845") ")"); EventMain(); if (!(D_01101BA4 & 1)) { LOG("`g0:playable:draw main'(gamemain.c:" EACH("862", "867", "867", "862", "862", "739", "857") ")"); draw_main(); r = 1; } else { D_01101BA4 &= ~1; clFrameInitCollisionData(); } if (!((D_01101BA4 >> 6) & 1)) GameTimerCountUp(); break;
case 5: LOG("`g0:chizu'(gamemain.c:" EACH("877", "882", "882", "877", "877", "754", "872") ")"); D_01101BA4 |= 0x100; if (gameCheckDiscAndPause()) { r = 0; break; } ChizuMain(); GameTimerCountUp(); break;
case 6: LOG("`g0:item'(gamemain.c:" EACH("894", "899", "899", "894", "894", "766", "889") ")"); D_01101BA4 |= 0x100; if (gameCheckDiscAndPause()) { r = 0; break; } itemmain(); d1cSend(spkDmaKick()); GameTimerCountUp(); break;
case 7: LOG("`g0:option'(gamemain.c:" EACH("912", "917", "917", "912", "912", "779", "907") ")"); D_01101BA4 |= 0x100; if (gameCheckDiscAndPause()) { r = 0; break; } optionMain(); d1cSend(spkDmaKick()); GameTimerCountUp(); break;
case 8: LOG("`g0:memo'(gamemain.c:" EACH("930", "935", "935", "930", "930", "792", "925") ")"); D_01101BA4 |= 0x100; if (gameCheckDiscAndPause()) { r = 0; break; } MemoMain(); d1cSend(spkDmaKick()); GameTimerCountUp(); break;
case 9: LOG("`g0:mc save'(gamemain.c:" EACH("948", "953", "953", "948", "948", "805", "943") ")"); mcSaveMenuStep(); break;
case 10: LOG("`g0:to_result'(gamemain.c:" EACH("954", "959", "959", "954", "954", "811", "949") ")"); if (mcAfterLoadMenu()) D_01101B88 = 11; break;
case 11: LOG("`g0:result'(gamemain.c:" EACH("962", "967", "967", "962", "962", "819", "957") ")"); resultScreenMain(); break;
case 12: LOG("`g0:end'(gamemain.c:" EACH("967", "972", "972", "967", "967", "824", "962") ")"); D_01101BA8 = 0; if (gameEndStep()) { MODE2() } break;
case 13: LOG("`g0:over'(gamemain.c:" EACH("976", "981", "981", "976", "976", "831", "971") ")"); D_01101BA8 = 0; if (gameOverStep()) { MODE2() } break;
case 14: LOG("`g0:movie'(gamemain.c:" EACH("982", "987", "987", "982", "982", "837", "977") ")"); D_01101BA8 = 0; if (MovieWaitReady()) { NEXT() } break;
case 15: LOG("`g0:movie main'(gamemain.c:" EACH("988", "993", "993", "988", "988", "843", "983") ")"); D_01101BA8 = 0; HH_Effect_Object_Texture_DesignateEntryLevel_Discard(1); MoviePlayFromReady(); SignalSemaPss(); if (MovieMain() <= 0) { sh2gfw_ForceSet_MovieDrawLoopCounter(); HH_Effect_Object_Texture_AlwaysTexture_Initialize(); MemShareWaitRealloc(0); D_01101B88 = 4; CL() } pssLock(); if (gameWaitLoad(1, 0)) { PauseSetType(4); r = 0; break; } LOG("`g0:event main after movie'(gamemain.c:" EACH("1025", "1030", "1030", "1025", "1025", "880", "1020") ")"); EventMain(); r = -1; break;
case 16: if (gameSetPause() && shPadGetTrigger(0, 0x80000000000000L)) D_01101B88 = 4; r = 0; break; }
 SignalSemaPss(); return r; }
