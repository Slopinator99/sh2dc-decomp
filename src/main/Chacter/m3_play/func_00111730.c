/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern f32 D_003FF7A4, D_003FF7B0[]; extern u8 D_01236268;
void PlayerCheckInit(SubCharacter *); void shCharacterSetPosAfterDemo(SubCharacter *, f32 *, f32); void PlayerCheckSetParameterPhase2(SubCharacter *); void playerResetMoveAngle(SubCharacter *); void playerSetStageEquip(void); void PlayerCheckModelParts(void); void PlayerCheckKeyInput(void); void PlayerCheckDamage(SubCharacter *); void PlayerCheckSetParameterPhase1(SubCharacter *); s32 shCharacterGetSubCharacter(s32, s64); void playerStatus3D(SubCharacter *); void playerStatus2D(SubCharacter *); void PlayerCheckAnime(void); void PlayerUpdatePosition3D(SubCharacter *); void PlayerUpdatePosition2D(SubCharacter *); void SCAddPos(SubCharacter *, f32 *); void playerWeaponEffects(void); void PlayerCheckSound(void); void PlayerCheckDualShock(void);
static inline void cpv(register f32 *s, register f32 *d) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
static inline void get_pos(register SubCharacter *s, register f32 *d) {
    asm {
        lq t7, 0x20(s)
        sq t7, 0(d)
    }
}
static inline void get_rot(register SubCharacter *s, register f32 *d) {
    asm {
        lq t7, 0x30(s)
        sq t7, 0(d)
    }
}
static inline void set_pos(register SubCharacter *s, register f32 *d) {
    asm {
        lq t7, 0(d)
        sq t7, 0x20(s)
    }
}
static inline void set_rot(register SubCharacter *s, register f32 *d) {
    asm {
        lq t7, 0(d)
        sq t7, 0x30(s)
    }
}
#endif
#ifdef VERSION_2001
#define mv(s) PlayerCheckModelParts()
#else
static inline void mv(SubCharacter *s) {
    if (s->kind == 0x10E) {
        playerSetStageEquip();
    } else {
        PlayerCheckModelParts();
    }
}
#endif
void PlayerFunction(SubCharacter *s) {
    f32 pos[4];
    f32 rot[4];
    switch (s->step) {
    case 0:
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
        get_pos(s, pos);
        get_rot(s, rot);
        PlayerCheckInit(s);
        set_pos(s, pos);
        set_rot(s, rot);
#else
        cpv((f32 *)(ShVec4 *)&s->pos, pos);
        cpv((f32 *)(ShVec4 *)&s->rot, rot);
        PlayerCheckInit(s);
        cpv(pos, (f32 *)(ShVec4 *)&s->pos);
        cpv(rot, (f32 *)(ShVec4 *)&s->rot);
#endif
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
        {
            f32 *p = (f32 *)(ShVec4 *)&s->pos;
            shCharacterSetPosAfterDemo(s, p, s->rot.y);
        }
#else
        shCharacterSetPosAfterDemo(s, (f32 *)(ShVec4 *)&s->pos, s->rot.y);
#endif
        D_003FF7A4 = s->grnd_height = s->pos.y;
        PlayerCheckSetParameterPhase2(s);
        playerResetMoveAngle(s);
        s->step++;
        break;
    case 1:
        if (!(s->status & 4)) {
            mv(s);
            return;
        }
        if (s->status & 0x2000) {
            break;
        }
        PlayerCheckKeyInput();
        PlayerCheckDamage(s);
        PlayerCheckSetParameterPhase1(s);
        if (shCharacterGetSubCharacter(0x10B, -1) && (s->status & 0x20000)) {
            mv(s);
            return;
        }
        switch (D_01236268) {
        case 0:
            playerStatus3D(s);
            break;
        case 1:
            playerStatus2D(s);
            break;
        }
        PlayerCheckAnime();
#ifdef VERSION_2001
        mv(s);
#else
        if (s->kind == 0x10E) {
            playerSetStageEquip();
        } else {
            PlayerCheckModelParts();
        }
#endif
        switch (D_01236268) {
        case 0:
            PlayerUpdatePosition3D(s);
            break;
        case 1:
            PlayerUpdatePosition2D(s);
            break;
        }
        SCAddPos(s, D_003FF7B0);
        PlayerCheckSetParameterPhase2(s);
        playerWeaponEffects();
        PlayerCheckSound();
        PlayerCheckDualShock();
        break;
    case 2:
        break;
    }
}
