/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 u0, kind; s8 p4[8]; f32 len, len2; s8 p14[0xC]; u8 st, ed; s8 p22[2]; } T;
typedef struct { u16 kind, atk; SubCharacter *scp; s32 p8[2]; f32 b[4], c[4], d[4], e[4]; } Q;
extern T D_003C1360[];
u16 shCharacterAnimeFrameGet(SubCharacter *); void shGetEnemyAttackStartPos(SubCharacter *, u16, f32 *, f32 *); void clBattleAddQue(Q *); void func_002BDE38(f32 *, f32 *); s32 BgIsOut(s32); void SeCallPos(s32, f32 *, f32, s32);
void shBattleAttackByEnemyFog(SubCharacter *p, u16 atk) {
    f32 s_pos[4];
    f32 s_vec[4];
    Q que;
    u16 cur;
    u16 st;
    u16 ed;
    s32 i;
    f32 rng;
    cur = shCharacterAnimeFrameGet(p);
    st = D_003C1360[atk].st;
    ed = D_003C1360[atk].ed;
    if (cur >= st && cur <= ed && p->battle.atk_result == 0) {
        rng = 500.0f * (BgIsOut(0) ? 3.6f : 1.8f) * (cur - st) / (ed - st);
        for (i = 0; i < 5; i++) {
            shGetEnemyAttackStartPos(p, i, s_pos, s_vec);
            que.b[0] = s_pos[0];
            que.b[1] = s_pos[1];
            que.b[2] = s_pos[2];
            que.c[0] = s_pos[0] + s_vec[0] * rng;
            que.c[1] = s_pos[1] + s_vec[1] * rng;
            que.c[2] = s_pos[2] + s_vec[2] * rng;
            que.b[3] = que.c[3] = 1.0f;
            que.atk = (s16)atk + 0x100;
            que.kind = D_003C1360[atk].kind;
            que.scp = p;
            clBattleAddQue(&que);
        }
        if (p->battle.se == 0) {
            SeCallPos(0x2EE0, s_pos, 0.7f, 0);
            p->battle.se = 1;
        }
    }
}
