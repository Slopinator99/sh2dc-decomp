/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 name, n; s16 x4, x6, x8; s8 xA, xB; } Ai;
extern u8 D_003FFCAC, D_003FFCB2, D_003FFCB3, D_003FFCB4, D_003FFCB5, D_003FFCB7, D_003FFCB8, D_003FFCBA, D_003FF7E5, D_003FF7F0, D_003FF7F1, D_003FF7F9, D_003FFAB2, D_003FFC19, D_003FFC1B, D_003FFC54, D_01236254, D_01236268; extern s8 D_003FFCB6; extern u16 D_003FFCC0;
extern s32 D_003FF800, D_003FF804, D_003FF808, D_003FF80C, dt, D_003FFC94, D_003FFC98; extern f32 D_011C18B0, D_003FFC14, D_003FFC74, D_003FFC80, D_003FFC84; extern SubCharacter *D_003FF780;
void player_flg_on(s32 *, s32); void player_flg_off(s32 *, s32); Ai *shCharacterAnimeGetInfo_(SubCharacter *, s32); s32 shCharacterAnimeFrameGet_(SubCharacter *, s32); f32 shAngleRegulate(f32); f32 shAtan2(f32, f32);
void PlayerSpeedDownToStand(SubCharacter *);
void lower_attack(SubCharacter *p) {
    Ai *a_info;
    s16 frame;

    a_info = shCharacterAnimeGetInfo_(p, 2);
    frame = shCharacterAnimeFrameGet_(p, 2);
    PlayerSpeedDownToStand(p);
    switch (D_01236268) {
    case 0:
        p->spd_roty = 0.0f;
        break;
    case 1:
        p->spd_roty = p->rot.y;
        break;
    }
    switch (D_003FFCAC) {
#ifndef VERSION_2001
    case 10:
        if (D_003FFCB2 == 4 && a_info->x4 > 0) {
            if (frame >= 3 && frame < 9) {
                p->spd_org = p->spd = 30.0 * D_011C18B0;
            }
            if (frame >= 11 && frame < 20) {
                p->spd_org = p->spd = -20.0 * D_011C18B0;
            }
        }
        break;
#endif
    case 5:
        if (D_003FFCB2 == 4 && a_info->x4 > 0) {
            if (frame >= 4 && frame < 10) {
                p->spd_org = p->spd = 30.0 * D_011C18B0;
            }
            if (frame >= 11 && frame < 20) {
                p->spd_org = p->spd = -20.0 * D_011C18B0;
            }
        }
        break;
    case 6:
        if (D_003FFCB2 == 5 && a_info->x4 > 0) {
            if (frame >= 2 && frame < 10) {
                p->spd_org = p->spd = 35.0 * D_011C18B0;
            }
            if (frame >= 14 && frame < 25) {
                p->spd_org = p->spd = -20.0 * D_011C18B0;
            }
        }
        break;
    case 8:
        if (D_003FFCB2 == 4) {
            if (D_003FFCB6 == 0) {
                if (a_info->x4 > 0) {
                    if (frame >= 10 && frame < 14) {
                        p->spd_org = p->spd = 5.0 * D_011C18B0;
                    }
                    if (frame >= 14 && frame < 17) {
                        p->spd_org = p->spd = 30.0 * D_011C18B0;
                    }
                    if (frame >= 2 && frame < 5) {
                        p->spd_org = p->spd = 10.0 * D_011C18B0;
                    }
                    if (frame >= 25 && frame < 31) {
                        p->spd_org = p->spd = -28.0 * D_011C18B0;
                    }
                }
            } else if (a_info->x4 > 0) {
                if (frame >= 14 && frame < 18) {
                    p->spd_org = p->spd = 33.0 * D_011C18B0;
                }
                if (frame > 0 && frame < 4) {
                    p->spd_org = p->spd = -3.0 * D_011C18B0;
                }
                if (frame >= 25 && frame < 31) {
                    p->spd_org = p->spd = -24.0 * D_011C18B0;
                }
            }
        }
        break;
    case 7:
        if (a_info->x4 > 0 && D_003FFCB2 == 5) {
            if (D_003FFCB6 == 0) {
                if (frame > 0 && frame < 7) {
                    p->spd_org = p->spd = 30.0 * D_011C18B0;
                }
                if (frame >= 13 && frame < 19) {
                    p->spd_org = p->spd = -25.0 * D_011C18B0;
                }
            } else {
                if (frame >= 2 && frame < 7) {
                    p->spd_org = p->spd = 30.0 * D_011C18B0;
                }
                if (frame >= 12 && frame < 18) {
                    p->spd_org = p->spd = -25.0 * D_011C18B0;
                }
            }
        }
        break;
    }
    D_003FFCB5 = 1;
    if (dt & 1) {
        if (D_003FFAB2) {
            if (D_003FFCB3 || D_003FFCB4) {
                D_003FF7F9 = 0x1C;
                player_flg_on(&D_003FF804, 0x10000000);
                player_flg_on(&D_003FF80C, 0x40);
            } else {
                player_flg_on(&D_003FF804, 0x4000000);
            }
        } else {
            player_flg_on(&D_003FF804, 0x8000000);
        }
    }
}
