/* CFLAGS: -O2,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 name, n; s16 speed, start, end; u8 uA; } Ai;
typedef struct Sc { u16 x0, x2; s32 status; s8 p8[8]; s16 id; s8 p12[0xE]; f32 pos[4], rx, roty; s8 p38[0x6C]; f32 eye_y; s8 pA8[0x68]; f32 battle_pos[4], battle_vec[4]; u16 battle_id, battle_kind; s8 p134[4]; f32 battle_damage, battle_shock; s32 battle_atk_result; s8 p144[0x1C]; struct Sc *battle_target; s8 p164[0xCC]; f32 anime2_rot_neck_x, anime2_rot_neck_y; s8 p238[0x18]; f32 anime2_rot_body_neck_x, anime2_rot_body_neck_y; s8 p258[0x60]; Ai *anime_anim_b; } Sc;
typedef struct { s32 enable, id, atr, xC; f32 pos[4], vec[4]; u16 kind, btlid; Sc *obj; } Res;
typedef struct { s32 x0; f32 x4; s8 p8[0x1C]; } Wt; extern Wt D_003C1360[]; extern u16 D_003FFCC2; extern u8 D_003FFCAC, D_003FFC19, D_003FFAA8, D_003FFCB8; extern f32 D_004065A0;
Res *clBattleGetResult(Sc *, Res *); void shBattleDamageRevise(f32 *, f32 *, Sc *, Res *); void sceVu0CopyVector(f32 *, f32 *); s32 PlayerChectGuardSuccess(void); void shBattleSetEffectDamage(Sc *, f32 *, f32 *, u8); void shBattleSetSoundDamage(Sc *, Res *);
static inline s32 ok(Sc *p) {
    switch (p->id) {
    case 0x100: case 0x101: case 0x10E:
        if (PlayerChectGuardSuccess() || V2001S(D_003FFCB8, D_003FFCB8, D_PAL_00126C10())) {
            return 0;
        }
        return 1;
    default:
        return 1;
    }
}
V2001S(, , s32 D_PAL_00126C10(void);)
void shBattleGetResult(Sc *p) {
    Res *r = 0;
    f32 dmg;
    f32 shock;

    while ((r = clBattleGetResult(p, r))->atr != 0) {
        switch (r->atr) {
        case 1:
            if (r->btlid & 0xFF00) {
                p->battle_atk_result = r->atr;
            }
            p->battle_target = r->obj;
            V2001(switch (p->id) {, )
                V2001(case 0x101: case 0x100: case 0x10E:, if (p->id < 0x102) {)
                if (D_003FFCC2 < V2001(0x1F, 0x19)) {
                    switch (D_003FFCAC) {
                    case 5: case 6: case 8: case 7: V2001(case 10:, )
                        D_003FFC19 = 1;
                        break;
                    }
                } else if (D_003FFCC2 < V2001(0x29, 0x23)) {
                    if (r->obj->id >> 8 == 1) {
                        p->battle_atk_result = 0;
                    }
                }
                V2001(break;, )
            }
            break;
        case 2:
        case 3:
            if (D_003FFAA8 == 0) {
                V2001(switch (p->id) {, )
                V2001(case 0x101: case 0x100: case 0x10E:, if (p->id < 0x102) {)
                    if (D_003FFCC2 < V2001(0x1F, 0x19)) {
                        switch (D_003FFCAC) {
                        case 5: case 6: case 8: case 7: V2001(case 10:, )
                            D_003FFC19 = 4;
                            break;
                        }
                    }
                    V2001(break;, )
                }
                p->battle_atk_result = r->atr;
            }
            if (p->id < 0x102) {
                if (r->obj->x2 != 0) {
                    D_004065A0 = D_003C1360[(u8)r->btlid].x4;
                    p->battle_atk_result = r->atr;
                } else {
                    D_004065A0 = 0.0f;
                }
            }
            break;
        case 4:
            if (r->btlid & 0xFF00) {
                if (p->id < V2001S(0x12F, JP(0x12F, 0x12E), 0x12E) && (r->btlid & 0xFF) >= V2001(0x1F, 0x19) && (r->btlid & 0xFF) < V2001(0x29, 0x23)) {
                    break;
                }
                shBattleDamageRevise(&dmg, &shock, p, r);
                if (dmg >= 0.0f) {
#if defined(VERSION_2001) && !defined(VERSION_PAL)
                    p->battle_damage += dmg;
#else
                    switch ((u8)r->btlid) {
                    case V2001(0x2A, 0x24): case 8: case 9:
                        p->battle_damage = dmg;
                        break;
                    default:
                        p->battle_damage += dmg;
                        break;
                    }
#endif
                }
                if (p->battle_shock <= shock && p->battle_id == 0) {
                    p->battle_shock = shock;
                    sceVu0CopyVector(p->battle_pos, r->pos);
                    sceVu0CopyVector(p->battle_vec, r->vec);
                    p->battle_id = (u8)r->btlid;
                    p->battle_kind = r->kind;
                    p->battle_target = r->obj;
                }
                if (V2001(ok(p), !(p->id < 0x102 && (PlayerChectGuardSuccess() || V2001S(D_003FFCB8, D_003FFCB8, D_PAL_00126C10()))))) {
                    if (dmg > 0.0f) {
                        shBattleSetEffectDamage(p, r->pos, r->vec, r->btlid);
                    }
                    shBattleSetSoundDamage(p, r);
                }
            }
            break;
        default:
            p->battle_atk_result = r->atr;
            break;
        }
    }
}
