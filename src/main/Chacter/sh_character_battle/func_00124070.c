/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 u0, kind; s8 p4[8]; f32 len, len2; s8 p14[0xC]; u8 st, ed; s8 p22[2]; } T;
extern T D_003C1360[];
u16 shCharacterAnimeFrameGet(SubCharacter *); void shGetEnemyAttackStartPos(SubCharacter *, u16, f32 *, f32 *); void clBattleAddQue(_CL_BATTLE_QUE *); void sceVu0CopyVector(f32 *, f32 *); s32 BgIsOut(s32); void SeCallPos(s32, f32 *, f32, s32);
void shBattleAttackByEnemySlash(SubCharacter *p, u16 atk) {
    f32 s_pos[4];
    u16 cur;
    f32 s_vec[4];
    u16 st;
    _CL_BATTLE_QUE que;
    u16 ed;

    cur = shCharacterAnimeFrameGet(p);
    st = D_003C1360[atk].st;
    ed = D_003C1360[atk].ed;
    shGetEnemyAttackStartPos(p, atk, s_pos, s_vec);
    que.eve[0] = s_pos[0] + s_vec[0] * D_003C1360[atk].len2;
    que.eve[1] = s_pos[1] + s_vec[1] * D_003C1360[atk].len2;
    que.eve[2] = s_pos[2] + s_vec[2] * D_003C1360[atk].len2;
    que.eve[3] = 1.0f;
    if (cur >= st && cur <= ed) {
        que.evs[0] = que.svs[0] = s_pos[0] + s_vec[0] * D_003C1360[atk].len;
        que.evs[1] = que.svs[1] = s_pos[1] + s_vec[1] * D_003C1360[atk].len;
        que.evs[2] = que.svs[2] = s_pos[2] + s_vec[2] * D_003C1360[atk].len;
        que.svs[3] = que.evs[3] = 1.0f;
        que.sve[0] = p->battle.prev_atk_pos[0];
        que.sve[1] = p->battle.prev_atk_pos[1];
        que.sve[2] = p->battle.prev_atk_pos[2];
        que.sve[3] = 1.0f;
        que.btlid = atk + 0x100;
        que.kind = D_003C1360[atk].kind;
        que.sc = p;
        clBattleAddQue(&que);
        if (p->battle.se == 0) {
            switch (atk) {
            case V2001(0x2C, 0x26):
            case V2001(0x2D, 0x27):
                break;
            case V2001(0x32, 0x2C):
            case V2001(0x33, 0x2D):
                SeCallPos(0x3EEA, s_pos, 0.7f, 0);
                break;
            default:
                break;
            }
            p->battle.se = 1;
        }
    }
    sceVu0CopyVector((f32 *)&p->battle.prev_atk_pos, que.eve);
}
