/* CFLAGS: -O2,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "sub_character.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
extern u8 D_003FFCAC, D_003FFCB2, D_003FFCB3, D_003FFCB4, D_003FFCB5, D_003FFCB7, D_003FFCB8, D_003FF7E5, D_003FF7F0, D_003FF7F1, D_003FF7F9, D_003FFAB2, D_003FFC19, D_003FFC1B, D_003FFC54, D_01236254, D_01236268; extern s8 D_003FFCB6; extern volatile u8 D_003FFCBA; extern u16 D_003FFCC0;
extern s32 D_003FF800, D_003FF804, D_003FF808, D_003FF80C, dt, D_003FFC94, D_003FFC98; extern f32 D_011C18B0, D_003FFC14, D_003FFC74, D_003FFC80, D_003FFC84; extern SubCharacter *D_003FF780;
void player_flg_on(s32 *, s32); void player_flg_off(s32 *, s32); _AnimeInfo *shCharacterAnimeGetInfo_(SubCharacter *, s32); s32 shCharacterAnimeFrameGet_(SubCharacter *, s32); f32 shAngleRegulate(f32); f32 shAtan2(f32, f32);
typedef struct { f32 v[5][4]; } P5 __attribute__((aligned(16))); extern P5 D_00373FC0; s32 l_anime_flg_on(s32); void playerSetGrabbedPos(f32 *, s32, f32); _AnimeInfo *shCharacterAnimeGetInfo(SubCharacter *); void playerShakeOffInput(void); void PlayerStatusClear(void);
void lower_damage(SubCharacter *p) {
    _AnimeInfo *a_info;
    f32 damage_angle;
    u16 frame;

    a_info = shCharacterAnimeGetInfo_(p, 2);
    {
    P5 pos = D_00373FC0;

    frame = shCharacterAnimeFrameGet_(p, 2);
    p->spd_roty = shAngleRegulate(shAtan2(p->battle.vec[2], p->battle.vec[0]) - p->rot.y);
    if (l_anime_flg_on(2) == 0) {
        switch (D_003FFCC0) {
        case 0x4E28: case 0x4E29:
            if (frame > 0 && frame < 8) {
                p->spd = 0.96000004f;
            } else {
                p->spd = 0.0f;
            }
            break;
        case 0x4E2C: case 0x4E2D:
            if (frame > 0 && frame < 8) {
                p->spd = 0.3f;
            } else {
                p->spd = 0.0f;
            }
            break;
        case 0x4E30:
            if (frame > 0 && frame < 8) {
                p->spd = 1.2f;
            } else {
                p->spd = 0.0f;
            }
            break;
        case 0x4E31:
            if (frame > 0 && frame < 8) {
                p->spd = -1.2f;
            } else {
                p->spd = 0.0f;
            }
            break;
        case 0x4E35: case 0x4E36:
            p->spd = 0.0f;
            break;
        case 0x4E37: case 0x4E38:
            p->spd = 0.0f;
            break;
        case 0x4E39: case 0x4E3A:
            if (frame > 0 && frame < 4) {
                p->spd = -0.3f;
            } else {
                p->spd = 0.0f;
            }
            break;
        case 0x4E41: case 0x4E42:
            if (frame > 4) {
                p->spd = 0.0f;
            } else {
                p->spd = 1.2f;
            }
            break;
        case 0x4E45:
            p->spd = 0.0f;
            break;
        case 0x4E3D: case 0x4E3E: case 0x4E3F:
            playerSetGrabbedPos(pos.v[1], 1, 500.0f * (0.2f * D_011C18B0));
            break;
        case 0x4E46: case 0x4E47: case 0x4E48:
            playerSetGrabbedPos(pos.v[0], 1, 500.0f * D_011C18B0);
            break;
        case 0x4E4A: case 0x4E4B: case 0x4E4D:
            playerSetGrabbedPos(pos.v[2], 1, 500.0f * (0.5f * D_011C18B0));
            break;
        case 0x4E4E: case 0x4E4F: case 0x4E51:
            playerSetGrabbedPos(pos.v[3], 0, 500.0f * (0.5f * D_011C18B0));
            break;
        case 0x4E58: case 0x4E56: V2001S(, , case 0x4E57:)
            playerSetGrabbedPos(pos.v[4], 1, 500.0f * (1.5f * D_011C18B0));
            break;
        default:
            p->spd = 0.0f;
            break;
        }
    }
    p->spd_org = p->spd;
    if (D_003FFC74 || D_003FFCBA == 3) {
        switch (D_003FFCBA) {
        case 1:
            a_info = shCharacterAnimeGetInfo(D_003FF780->battle.target);
            if ((dt & 1) || a_info->pad == -2) {
                player_flg_on(&D_003FF80C, 0x40);
                player_flg_on(&D_003FF808, 0x40);
                D_003FFCBA = 2;
                D_003FF780->battle.id++;
            }
            break;
        case 2:
            if (D_003FFCB7 == 0) {
                playerShakeOffInput();
                if (0.0f == D_003FFC74) {
                    player_flg_on(&D_003FF80C, 0x40);
                    player_flg_on(&D_003FF808, 0x40);
                    D_003FFCBA = 3;
                } else if (D_01236254 && D_003FF780->battle.hp <= 0.0f) {
                    D_003FFCB7 = 1;
                }
            } else {
                player_flg_on(&D_003FF80C, 0x40);
                player_flg_on(&D_003FF808, 0x40);
                switch (D_003FF780->battle.target->kind) {
                case 0x203: case 0x208:
                    D_003FFCBA = 4;
                    break;
                default:
                    D_003FFCBA = 3;
                    break;
                }
            }
            break;
        case 4: case 3:
            if (dt & 1) {
                if (D_003FFCB7) {
                    if (D_003FF780->battle.target->kind == 0x203) {
                        D_003FFCB7 = 3;
                    } else {
                        D_003FFCB7 = 2;
                    }
                }
                if (D_003FF780->battle.target->kind != 0x203 || D_003FFCBA == 3) {
                    D_003FFCBA = 0;
                }
            }
            break;
        }
    } else if (dt & 1) {
        PlayerStatusClear();
        if (D_003FFCB7) {
            D_003FFCB7 = 2;
        }
        if (D_003FFCB7 == 0) {
            if (D_003FFC54 == 0) {
                player_flg_on(&D_003FF804, 1);
                player_flg_on(&D_003FF800, 1);
            } else {
                player_flg_on(&D_003FF800, 1);
                player_flg_on(&D_003FF804, 1);
            }
            player_flg_off(&D_003FF804, 0x2000000);
            player_flg_off(&D_003FF800, 0x2000000);
        }
    }
    }
}
