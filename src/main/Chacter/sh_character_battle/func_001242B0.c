/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 u0, kind; s8 p4[8]; f32 len, len2; s8 p14[0xC]; u8 st, ed; s8 p22[2]; } T;
extern T D_003C1360[];
u16 shCharacterAnimeFrameGet(SubCharacter *); void shGetEnemyAttackStartPos(SubCharacter *, u16, f32 *, f32 *); void clBattleAddQue(_CL_BATTLE_QUE *); void sceVu0CopyVector(f32 *, f32 *); s32 BgIsOut(s32); void SeCallPos(s32, f32 *, s32, f32);
u16 shCharacterAnimeFrameGet_(SubCharacter *, s32); void shGetJamesTrampStartPos(f32 *, f32 *); void shGetJamesKickStartPos(f32 *, f32 *);
 s32 shRandI(void);
void shBattleAttackByEnemyStrike(SubCharacter *p, u16 atk) { f32 s_pos[4]; f32 s_vec[4]; _CL_BATTLE_QUE que; u16 cur; u16 st; u16 ed; cur = shCharacterAnimeFrameGet(p); st = D_003C1360[atk].st; ed = D_003C1360[atk].ed; shGetEnemyAttackStartPos(p, atk, s_pos, s_vec); que.eve[0] = s_pos[0] + s_vec[0] * D_003C1360[atk].len2; que.eve[1] = s_pos[1] + s_vec[1] * D_003C1360[atk].len2; que.eve[2] = s_pos[2] + s_vec[2] * D_003C1360[atk].len2; que.eve[3] = 1.0f; if (cur >= st && cur <= ed && p->battle.atk_result == 0) { que.evs[0] = que.svs[0] = s_pos[0] + s_vec[0] * D_003C1360[atk].len; que.evs[1] = que.svs[1] = s_pos[1] + s_vec[1] * D_003C1360[atk].len; que.evs[2] = que.svs[2] = s_pos[2] + s_vec[2] * D_003C1360[atk].len; que.evs[3] = que.svs[3] = 1.0f; que.sve[0] = p->battle.prev_atk_pos[0]; que.sve[1] = p->battle.prev_atk_pos[1]; que.sve[2] = p->battle.prev_atk_pos[2]; que.sve[3] = 1.0f; que.btlid = atk + 0x100; que.kind = D_003C1360[atk].kind; que.sc = p; if (p->battle.prev_atk_pos[3]) { clBattleAddQue(&que); } if (p->battle.se == 0) { switch (atk) { case V2001(0x2C, 0x26): case V2001(0x2D, 0x27): break; case V2001(0x2E, 0x28): case V2001(0x30, 0x2A): SeCallPos(0x2F46, s_pos, 0, 0.7f); break; case V2001(0x2F, 0x29): case V2001(0x31, 0x2B): SeCallPos(0x2F45, s_pos, 0, 0.7f); break; case V2001(0x37, 0x31): SeCallPos(0x3EEC, s_pos, 0, 0.7f); break; case V2001(0x38, 0x32): break; case V2001(0x3E, 0x38): SeCallPos(0x4844, s_pos, 0, 1.0f); break; case V2001(0x3C, 0x36): SeCallPos(((shRandI() >> 10) & 1) + 0x4848, s_pos, 0, 1.0f); break; case V2001(0x41, 0x3B): SeCallPos(((shRandI() >> 10) & 3) + 0x49A4, s_pos, 0, 0.7f); break; case V2001(0x43, 0x3D): SeCallPos(((shRandI() >> 10) & 1) + 0x49A2, s_pos, 0, 0.7f); break; } p->battle.se = 1; } } sceVu0CopyVector((f32 *)&p->battle.prev_atk_pos, que.eve); }
