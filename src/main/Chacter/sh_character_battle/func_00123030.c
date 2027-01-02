/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 p0, h2; s8 p4[8]; f32 fC, f10; s8 p14[0xC]; u8 lo, hi; u16 p22; } Wp; 
extern Wp D_003C1360[]; extern s8 D_003FFAA8; u16 shCharacterAnimeFrameGet_(SubCharacter *, s32); void shGetJamesWeaponStartPos(f32 *, f32 *); void clBattleAddQue(_CL_BATTLE_QUE *); void sceVu0CopyVector(f32 *, f32 *);
void shBattleAttackByHumanFightType(SubCharacter *o, u16 kind) {
    s32 jo;
    f32 p[4];
    f32 d[4];
    u16 t;
    u16 lo;
    u16 ed;
    _CL_BATTLE_QUE hi;
    t = shCharacterAnimeFrameGet_(o, 1);
    lo = D_003C1360[kind].lo;
    ed = D_003C1360[kind].hi;
    shGetJamesWeaponStartPos(p, d);
    hi.eve[0] = p[0] + d[0] * D_003C1360[kind].f10;
    hi.eve[1] = p[1] + d[1] * D_003C1360[kind].f10;
    hi.eve[2] = p[2] + d[2] * D_003C1360[kind].f10;
    hi.eve[3] = 1.0f;
    switch (kind) {
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
        if (t >= lo && t <= ed && o->battle.atk_result == 0) {
            jo = 1;
        } else {
            jo = 0;
        }
        break;
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:

#ifndef VERSION_2001
    case 28:
    case 29:
    case 30:
#endif
        if (t >= lo && t <= ed) {
            jo = 1;
        } else {
            jo = 0;
        }
        break;
    default:
        return;
    }
    if (t == ed) {
        D_003FFAA8 = 1;
    } else {
        D_003FFAA8 = 0;
    }
    if (jo) {
        hi.evs[0] = hi.svs[0] = p[0] + d[0] * D_003C1360[kind].fC;
        hi.evs[1] = hi.svs[1] = p[1] + d[1] * D_003C1360[kind].fC;
        hi.evs[2] = hi.svs[2] = p[2] + d[2] * D_003C1360[kind].fC;
        hi.svs[3] = hi.evs[3] = 1.0f;
        hi.sve[0] = o->battle.prev_atk_pos[0];
        hi.sve[1] = o->battle.prev_atk_pos[1];
        hi.sve[2] = o->battle.prev_atk_pos[2];
        hi.sve[3] = 1.0f;
        hi.btlid = kind + 0x100;
        hi.kind = D_003C1360[kind].h2;
        hi.sc = o;
        if (o->battle.prev_atk_pos[3]) {
            clBattleAddQue(&hi);
        }
    }
    sceVu0CopyVector((f32 *)&o->battle.prev_atk_pos, hi.eve);
    if (t > ed) {
        o->battle.atk_result = 0;
    }
}
