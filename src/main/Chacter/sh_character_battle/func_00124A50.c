/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 p0; u16 unk2; s32 p4[2]; f32 a, b; s8 p14[0xC]; u8 st, ed; s8 p22[2]; } T;
typedef struct { u16 id; s16 atk; void *scp; s32 p8[2]; f32 a[4], b[4], c[4], d[4]; } Que;
extern T D_003C1360[];
u16 shCharacterAnimeFrameGet(SubCharacter *); void shGetEnemyAttackStartPos(SubCharacter *, u16, f32 *, f32 *); void clBattleAddQue(Que *); u32 shRandI(void); void SeCallPos(s32, f32 *, s32, f32);
void shBattleAttackByEnemyNeedle(SubCharacter *s, u16 atk) {
    f32 pos[4];
    f32 vec[4];
    Que que;
    u16 ed;
    u16 st;
    s32 i;
    u16 cur;

    cur = shCharacterAnimeFrameGet(s);
    st = D_003C1360[atk].st;
    ed = D_003C1360[atk].ed;
    for (i = 0; i < 2; i++) {
        shGetEnemyAttackStartPos(s, i, pos, vec);
        que.b[0] = pos[0] + vec[0] * D_003C1360[atk].b;
        que.b[1] = pos[1] + vec[1] * D_003C1360[atk].b;
        que.b[2] = pos[2] + vec[2] * D_003C1360[atk].b;
        que.b[3] = 1.0f;
        que.a[0] = pos[0] + vec[0] * D_003C1360[atk].a;
        que.a[1] = pos[1] + vec[1] * D_003C1360[atk].a;
        que.a[2] = pos[2] + vec[2] * D_003C1360[atk].a;
        que.a[3] = 1.0f;
        que.atk = (s16)atk + 0x100;
        que.id = D_003C1360[atk].unk2;
        que.scp = s;
        clBattleAddQue(&que);
        if (s->battle.se == 0) {
            SeCallPos((((s32)shRandI() >> 10) & 1) + 0x2FDC, pos, 0, 0.8f);
            s->battle.se = 1;
        }
    }
}
