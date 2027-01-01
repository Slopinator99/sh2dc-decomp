/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 p0; u16 unk2; s32 p4[2]; f32 a, b; s8 p14[0xC]; u8 st, ed; s8 p22[2]; } T;
extern T D_003C1360[];
u16 shCharacterAnimeFrameGet(SubCharacter *); void shGetEnemyAttackStartPos(SubCharacter *, u16, f32 *, f32 *); void clBattleAddQue(_CL_BATTLE_QUE *); void enEDBSetGunFire(void *); void SeCallPos(s32, f32 *, s32, f32);
void shBattleAttackByEnemyShot(SubCharacter *s, u16 atk) {
    u16 ed;
    f32 pos[4];
    u16 st;
    f32 vec[4];
    _CL_BATTLE_QUE que;
    u16 cur;

    cur = shCharacterAnimeFrameGet(s);
    st = D_003C1360[atk].st;
    ed = D_003C1360[atk].ed;
    if (cur >= st && cur <= ed && s->battle.atk_result == 0) {
        shGetEnemyAttackStartPos(s, atk, pos, vec);
        que.svs[0] = pos[0] + vec[0] * D_003C1360[atk].a;
        que.svs[1] = pos[1] + vec[1] * D_003C1360[atk].a;
        que.svs[2] = pos[2] + vec[2] * D_003C1360[atk].a;
        que.svs[3] = 1.0f;
        que.sve[0] = pos[0] + vec[0] * D_003C1360[atk].b;
        que.sve[1] = pos[1] + vec[1] * D_003C1360[atk].b;
        que.sve[2] = pos[2] + vec[2] * D_003C1360[atk].b;
        que.sve[3] = 1.0f;
        que.btlid = (s16)atk + 0x100;
        que.kind = D_003C1360[atk].unk2;
        que.sc = s;
        clBattleAddQue(&que);
        s->battle.atk_result = 1;
        if (s->kind == 0x205) {
            enEDBSetGunFire(s->enemy_p);
            SeCallPos(0x4719, pos, 1, 1.0f);
        }
    }
    if (cur > ed) {
        s->battle.atk_result = 0;
    }
}
