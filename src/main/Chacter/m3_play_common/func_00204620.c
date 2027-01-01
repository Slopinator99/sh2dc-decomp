/* CFLAGS: -O2,p */
/* upper_hold (src/Chacter/m3_play_common.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"

typedef struct {
    u16 id;
    s8 pad2[8];
    u8 flagA;
} HoldInfo;

void player_flg_on(void *, s32);
void player_flg_off(void *, s32);
HoldInfo *shCharacterAnimeGetInfo_(s32, s32);
void PlayerCheckAimingToEnemy(s32, s32);
extern s32 D_003FF800[];
extern s32 D_003FF808[];
extern s32 dt;
extern s32 D_003FF8C0;
extern s32 D_003FF900;
extern u8 D_003FFC50;
extern u8 D_003FFC52;
extern u8 D_003FFC55;
extern s32 D_003FFC64;
extern u8 D_003FFCA7;
extern u8 D_003FFCAC;
extern s8 D_003FFCB6;

void upper_hold(s32 arg0) {
    HoldInfo *h;
    s32 hit;

    h = shCharacterAnimeGetInfo_(arg0, 1);
    if (D_003FFCA7 != 0) {
        PlayerCheckAimingToEnemy(arg0, D_003FFC64);
    }
    if ((dt & 2) || (h->flagA != 0 && h->id >= 0xC8)) {
        player_flg_on(D_003FF800, 0x08000000);
        player_flg_on(D_003FF800, 0x10000000);
        if (h->flagA == 0) {
            switch (D_003FFCAC) {
#ifdef VERSION_2001
            case 5:
            case 6:
            case 8:
            case 7:
            case 4:
#else
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 10:
#endif
                D_003FFC52 = 1;
                break;
            }
        }
        if (D_003FFC50 == 0) {
            switch (D_003FFCAC) {
#ifndef VERSION_2001
            case 10:
#endif
            case 5:
            case 6:
            case 8:
            case 7:
                switch (D_003FFCB6) {
                case 0:
                    if (D_003FF8C0 == 1 && D_003FF900 != 1) {
                        D_003FFC50 = 1;
                    }
                    break;
                case 1:
                    if (D_003FF900 == 1 && D_003FF8C0 != 1) {
                        D_003FFC50 = 1;
                    }
                    break;
                }
                break;
            }
        }
        if (D_003FFC50 != 0) {
            player_flg_off(D_003FF800, 0x08000000);
            player_flg_off(D_003FF800, 0x10000000);
            player_flg_on(D_003FF808, 0x40);
            D_003FFC52 = 0;
        } else if (D_003FFC52 != 0) {
            player_flg_on(D_003FF808, 0x40);
        }
    }
    if (D_003FFCAC == 2 && (dt & 2)) {
        hit = 0;
        switch (h->id) {
        case 0xFB:
        case 0xFD:
        case 0x100:
        case 0x103:
        case 0x104:
        case 0x106:
        case 0x108:
            if (D_003FFC55 != 1) {
                hit = 1;
            }
            break;
        case 0xFE:
        case 0x105:
        case 0x10A:
            if (D_003FFC55 != 2) {
                hit = 1;
            }
            break;
        case 0x101:
        case 0x107:
        case 0x109:
            if (D_003FFC55 != 0) {
                hit = 1;
            }
            break;
        }
        if (hit != 0) {
            D_003FFC50 = 1;
            player_flg_off(D_003FF800, 0x08000000);
            player_flg_off(D_003FF800, 0x10000000);
            player_flg_on(D_003FF808, 0x40);
        }
    }
}
