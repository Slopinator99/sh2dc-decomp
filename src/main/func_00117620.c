/* CFLAGS: -O2,p */
/* PlayerUpdateStatusLower2nd2D: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "Chacter/player_types.h"
#if defined(VERSION_2001) && !defined(VERSION_PAL)
/* USA and Japan 2001: the whole function; Europe and v2.01 share one between the characters (playerLowerStatusCommon) */

typedef int u128 __attribute__((mode(TI)));
extern PlayerLower D_003FF780; extern u8 D_003FF7F0;
s32 lower_flg_on(s32); void lower_st_set(s32, PlayerLower *); void lower_flg_set(s32, PlayerLower *); void player_flg_on(s32 *, s32); void player_flg_off(s32 *, s32);
void PlayerUpdateStatusLower2nd2D(void) {
    PlayerLower *p = &D_003FF780;
    switch (D_003FF7F0) {
    case 26:
        if (lower_flg_on(0x4000000) && p->lower_now != 26) {
            lower_st_set(26, p);
            lower_flg_set(26, p);
        }
        break;
    case 27:
        if (lower_flg_on(0x8000000) && p->lower_now != 27) {
            lower_st_set(27, p);
            lower_flg_set(27, p);
            player_flg_on(&p->l_anime_st_flg, 0x40);
        }
        break;
    case 28:
        if (lower_flg_on(0x10000000)) {
            if (p->lower_now != 28 || p->lower_prev == 28) {
                lower_st_set(28, p);
                lower_flg_set(28, p);
            }
        } else if (lower_flg_on(0x4000000) && p->lower_now != 26) {
            lower_st_set(26, p);
            lower_flg_set(26, p);
            player_flg_off(&p->lower_st_flg, 0x1000);
            player_flg_off(&p->lower_st_flg, 0x2000);
            player_flg_off(&p->lower_st_flg, 0x4000);
            player_flg_off(&p->lower_st_flg, 0x10000);
            player_flg_off(&p->lower_st_flg, 0x8000);
            player_flg_off(&p->lower_st_flg, 0x100);
            player_flg_off(&p->lower_st_flg, 0x200);
            player_flg_off(&p->lower_st_flg, 0x800);
            player_flg_off(&p->lower_st_flg, 0x400);
        }
        break;
    case 29:
        break;
    }
    switch (p->lower_now) {
    case 12:
    case 13:
    case 14:
    case 16:
    case 15:
        p->running = 1;
        break;
    default:
        p->running = 0;
        break;
    }
}
#else
void playerLowerStatusCommon(void);

void PlayerUpdateStatusLower2nd2D(void) {
    playerLowerStatusCommon();
}
#endif
