/* CFLAGS: -O2,p */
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
void func_0027E610(void); void func_001B41F0(void); void func_00290120(void); void func_001EDAB0(void); void FlagInit(void); void ItemDataInit(void); void PlayingInfoHotInit(void); void func_00237E80(void); void func_001F1E80(void); void PlayerSetHeightConnectWait(void); void func_0020EE20(void); void fogSetCollision(void); void func_00199650(void); void EventMain(void); void draw_main(void); void clFrameInitCollisionData(void); void GameTimerCountUp(void); void ChizuMain(void); void itemmain(void); void func_001F2170(void); void MemoMain(void); void func_00230AB0(void); void func_0028A090(void); void MoviePlayFromReady(void); void SignalSemaPss(void); void sh2gfw_ForceSet_MovieDrawLoopCounter(void); void HH_Effect_Object_Texture_AlwaysTexture_Initialize(void); s32 mcAfterLoadMenu(void); s32 func_001EDF50(void); s32 shSdStat(void); s32 func_001ED710(void); s32 func_001EDA50(void); s32 func_001EDA70(void); s32 spkDmaKick(void); s32 func_001CF390(void); s32 func_001CF870(void); s32 MovieWaitReady(void); s32 MovieMain(void); 
void ___dbFlowSetCheckPoint(char *); s32 func_001ED7A0(s32, s32); void fogSetWorldPosV(f32 *); s32 fsSync(s32, s32); void ScreenEffectFadeStart(s32, f32); s32 PauseSetType(s32); s32 func_001D1100(s32, u64); void d1cSend(s32); void HH_Effect_Object_Texture_DesignateEntryLevel_Discard(s32); void MemShareWaitRealloc(s32);
#define LOG(x) ___dbFlowSetCheckPoint(x)
#define CL() D_01101B8C = 0; D_01101B90 = 0; D_01101B94 = 0; D_01101B98 = 0; D_01101B9C = 0;
#define NEXT() D_01101B88++; CL()
#define NEXT2() D_01101B8C++; D_01101B90 = 0; D_01101B94 = 0; D_01101B98 = 0; D_01101B9C = 0;
#define MODE2() db_watch_point = 2; D_01101B84 = 0; D_01101B88 = 0; CL()
s32 func_001ECCE0(void) { s32 r = 0; func_0027E610(); func_001B41F0(); switch (D_01101B88) {
case 0: func_00290120(); LOG("`g0:start'(gamemain.c:" EACH("715", "720", "720", "715", "715", "608", "715") ")"); func_001EDAB0(); FlagInit(); ItemDataInit(); V2001J(PlayingInfoHotInit(), PlayingInfoHotInit(), , PlayingInfoHotInit()); func_00237E80(); NEXT() break;
case 1: { s32 a; func_00290120(); LOG("`g0:connect'(gamemain.c:" EACH("727", "732", "732", "727", "727", "619", "727") ")"); func_001EDAB0(); if ((mcAfterLoadMenu() != 0) & (func_001EDF50() != 0)) { func_001ED7A0(1, 1); if (!func_001ED7A0(1, 1)) { D_01101BA4 &= ~0x20; NEXT() } } } break;
case 2: func_00290120(); LOG("`g0:connect wait'(gamemain.c:" EACH("748", "753", "753", "748", "748", "640", "748") ")"); if (D_01101B8C != 3) { NEXT2() break; } func_001F1E80(); PlayerSetHeightConnectWait(); if ((D_011377B0[0] >> 15) & 1) func_0020EE20(); NEXT() fogSetWorldPosV((f32 *)(ShVec4 *)&D_003FF780->pos); fogSetCollision(); break;
case 3: func_00290120(); LOG("`g0:sound load'(gamemain.c:" EACH("771", "776", "776", "771", "771", "663", "771") ")"); if (D_01101B8C == 0) { func_00199650(); NEXT2() break; } if (shSdStat() & 0xF) break; if (fsSync(1, -1) < 0) break; if (stage->x3C) stage->x3C(); ScreenEffectFadeStart(4, 0.0f); NEXT() break;
case 4: LOG("`g0:playable'(gamemain.c:" EACH("793", "798", "798", "793", "793", "685", "793") ")"); D_01101BA8 = 1; D_01101BA4 &= ~0x100; if (!func_001ED710()) { if (func_001EDA50()) 
#if defined(VERSION_2001) && !defined(VERSION_PAL)
{ r = 0; break; }
#else
{ r = PauseSetType(0); PauseSetType(r); if (r == 9) D_01101B88 = 0x10; r = 0; break; }
#endif
 if (func_001D1100(0, 0x80000000000000L)) { D_01101B88 = 0x10; PauseSetType(2); break; } }
 if (func_001ED7A0(0, 1)) { PauseSetType(4); r = 0; break; } LOG("`g0:playable:event main'(gamemain.c:" EACH("850", "855", "855", "850", "850", "733", "845") ")"); EventMain(); if (!(D_01101BA4 & 1)) { LOG("`g0:playable:draw main'(gamemain.c:" EACH("862", "867", "867", "862", "862", "739", "857") ")"); draw_main(); r = 1; } else { D_01101BA4 &= ~1; clFrameInitCollisionData(); } if (!((D_01101BA4 >> 6) & 1)) GameTimerCountUp(); break;
case 5: LOG("`g0:chizu'(gamemain.c:" EACH("877", "882", "882", "877", "877", "754", "872") ")"); D_01101BA4 |= 0x100; if (func_001EDA50()) { r = 0; break; } ChizuMain(); GameTimerCountUp(); break;
case 6: LOG("`g0:item'(gamemain.c:" EACH("894", "899", "899", "894", "894", "766", "889") ")"); D_01101BA4 |= 0x100; if (func_001EDA50()) { r = 0; break; } itemmain(); d1cSend(spkDmaKick()); GameTimerCountUp(); break;
case 7: LOG("`g0:option'(gamemain.c:" EACH("912", "917", "917", "912", "912", "779", "907") ")"); D_01101BA4 |= 0x100; if (func_001EDA50()) { r = 0; break; } func_001F2170(); d1cSend(spkDmaKick()); GameTimerCountUp(); break;
case 8: LOG("`g0:memo'(gamemain.c:" EACH("930", "935", "935", "930", "930", "792", "925") ")"); D_01101BA4 |= 0x100; if (func_001EDA50()) { r = 0; break; } MemoMain(); d1cSend(spkDmaKick()); GameTimerCountUp(); break;
case 9: LOG("`g0:mc save'(gamemain.c:" EACH("948", "953", "953", "948", "948", "805", "943") ")"); func_00230AB0(); break;
case 10: LOG("`g0:to_result'(gamemain.c:" EACH("954", "959", "959", "954", "954", "811", "949") ")"); if (mcAfterLoadMenu()) D_01101B88 = 11; break;
case 11: LOG("`g0:result'(gamemain.c:" EACH("962", "967", "967", "962", "962", "819", "957") ")"); func_0028A090(); break;
case 12: LOG("`g0:end'(gamemain.c:" EACH("967", "972", "972", "967", "967", "824", "962") ")"); D_01101BA8 = 0; if (func_001CF390()) { MODE2() } break;
case 13: LOG("`g0:over'(gamemain.c:" EACH("976", "981", "981", "976", "976", "831", "971") ")"); D_01101BA8 = 0; if (func_001CF870()) { MODE2() } break;
case 14: LOG("`g0:movie'(gamemain.c:" EACH("982", "987", "987", "982", "982", "837", "977") ")"); D_01101BA8 = 0; if (MovieWaitReady()) { NEXT() } break;
case 15: LOG("`g0:movie main'(gamemain.c:" EACH("988", "993", "993", "988", "988", "843", "983") ")"); D_01101BA8 = 0; HH_Effect_Object_Texture_DesignateEntryLevel_Discard(1); MoviePlayFromReady(); SignalSemaPss(); if (MovieMain() <= 0) { sh2gfw_ForceSet_MovieDrawLoopCounter(); HH_Effect_Object_Texture_AlwaysTexture_Initialize(); MemShareWaitRealloc(0); D_01101B88 = 4; CL() } func_0027E610(); if (func_001ED7A0(1, 0)) { PauseSetType(4); r = 0; break; } LOG("`g0:event main after movie'(gamemain.c:" EACH("1025", "1030", "1030", "1025", "1025", "880", "1020") ")"); EventMain(); r = -1; break;
case 16: if (func_001EDA70() && func_001D1100(0, 0x80000000000000L)) D_01101B88 = 4; r = 0; break; }
 SignalSemaPss(); return r; }
