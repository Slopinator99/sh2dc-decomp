/* CFLAGS: -O2,p */
/* shBattleAttackByHumanGunshotTypeA: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "sub_character.h"
#include "sh2_types.h"
#include "Chacter/battle_types.h"

typedef int u128 __attribute__((mode(TI)));
extern AttackData D_003C1360[]; extern s32 D_003FF8B4; extern u8 D_003FFCAC, D_003FFCBC, D_003FFC19; u16 shCharacterAnimeFrameGet_(SubCharacter *, s32); void shGetJamesWeaponEndPos(f32 *, f32 *); void clBattleAddQue(_CL_BATTLE_QUE *); void battleSetGunFireEffect(SubCharacter *, f32 *, f32 *); void battleCalcShellEjectPos(); void SeCallPos(s32, f32, f32 *, s32); s32 PlayerNowItemName(u8); void ItemWeaponShoot(s32, s32);
void shBattleAttackByHumanGunshotTypeA(SubCharacter *o, u16 kind) {
    f32 p[4];
    f32 d[4];
    _CL_BATTLE_QUE hi;
    u16 t;
    u16 lo;
    u16 ed;
    s32 se;
    if (kind == 3 || kind == 7 V2001(|| kind == 27, )) {
        return;
    }
    t = shCharacterAnimeFrameGet_(o, 1);
    lo = D_003C1360[kind].st;
    ed = D_003C1360[kind].ed;
    if (t >= lo && t <= ed && o->battle.atk_result == 0) {
        shGetJamesWeaponEndPos(p, d);
        hi.svs[0] = p[0] + d[0] * D_003C1360[kind].len;
        hi.svs[1] = p[1] + d[1] * D_003C1360[kind].len;
        hi.svs[2] = p[2] + d[2] * D_003C1360[kind].len;
        hi.svs[3] = 1.0f;
        hi.sve[0] = p[0] + d[0] * D_003C1360[kind].len2;
        hi.sve[1] = p[1] + d[1] * D_003C1360[kind].len2;
        hi.sve[2] = p[2] + d[2] * D_003C1360[kind].len2;
        hi.sve[3] = 1.0f;
        hi.btlid = kind + 0x100;
        hi.kind = D_003C1360[kind].kind;
        hi.sc = o;
        clBattleAddQue(&hi);
        o->battle.atk_result = 1;
        battleSetGunFireEffect(o, p, d);
#ifdef VERSION_2001
        if (D_003FF8B4 == 0x24) {
            battleCalcShellEjectPos(o, p, d);
        }
        se = kind == 6 ? 0x2B28 : 0x2B14;
#else
        battleCalcShellEjectPos(o, p, d, D_003FF8B4);
        switch (kind) {
        case 6:
            se = 0x2B28;
            break;
        case 1:
        case 2:
            se = 0x2B28;
            break;
        case 25:
        case 26:
            se = 0x2B14;
            break;
        }
#endif
        SeCallPos(se, 1.0f, p, 0);
        ItemWeaponShoot(PlayerNowItemName(D_003FFCAC), 1);
        D_003FFCBC = 1;
        D_003FFC19 = 4;
    }
    if (t > ed) {
        o->battle.atk_result = 0;
    }
}
