/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 p0; u16 unk2; s32 p4[2]; f32 a, b; s8 p14[0xC]; u8 st, ed; s8 p22[2]; } T;
extern T D_003C1360[];
void shGetEnemyAttackStartPos(SubCharacter *, u16, f32 *, f32 *); void clBattleAddQue(_CL_BATTLE_QUE *); void sceVu0CopyVector(f32 *, f32 *);
void shBattleAttackByEnemyHug(SubCharacter *s, u16 atk) {
    f32 pos[4];
    f32 vec[4];
    _CL_BATTLE_QUE que;

    shGetEnemyAttackStartPos(s, atk, pos, vec);
    que.eve[0] = pos[0] + vec[0] * D_003C1360[atk].b;
    que.eve[1] = pos[1] + vec[1] * D_003C1360[atk].b;
    que.eve[2] = pos[2] + vec[2] * D_003C1360[atk].b;
    que.eve[3] = 1.0f;
    que.evs[0] = que.svs[0] = pos[0] + vec[0] * D_003C1360[atk].a;
    que.evs[1] = que.svs[1] = pos[1] + vec[1] * D_003C1360[atk].a;
    que.evs[2] = que.svs[2] = pos[2] + vec[2] * D_003C1360[atk].a;
    que.evs[3] = que.svs[3] = 1.0f;
    que.sve[0] = s->battle.prev_atk_pos[0];
    que.sve[1] = s->battle.prev_atk_pos[1];
    que.sve[2] = s->battle.prev_atk_pos[2];
    que.sve[3] = 1.0f;
    que.btlid = (s16)atk + 0x100;
    que.kind = D_003C1360[atk].unk2;
    que.sc = s;
    if (s->battle.prev_atk_pos[3]) {
        clBattleAddQue(&que);
    }
    sceVu0CopyVector((f32 *)&s->battle.prev_atk_pos, que.eve);
}
