/* CFLAGS: -O2,p */
/* playerLowerStatus3D: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#if defined(VERSION_2001) && !defined(VERSION_PAL)
/* USA and Japan 2001: the whole function; Europe and v2.01 share one between the characters (playerLowerStatusCommon) */

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x71]; u8 st; s8 p72[7]; u8 st2; s8 p7A[0xA]; s32 f84; s32 p88; s32 f8C; s8 p90[0x498]; s8 b528; } Pl; extern Pl D_003FF780; extern u8 D_003FF7F0;
s32 lower_flg_on(s32); void lower_st_set(s32, Pl *); void lower_flg_set(s32, Pl *); void player_flg_on(s32 *, s32); void player_flg_off(s32 *, s32);
void playerLowerStatus3D(void) {
    Pl *p = &D_003FF780;
    switch (D_003FF7F0) {
    case 26:
        if (lower_flg_on(0x4000000) && p->st != 26) {
            lower_st_set(26, p);
            lower_flg_set(26, p);
        }
        break;
    case 27:
        if (lower_flg_on(0x8000000) && p->st != 27) {
            lower_st_set(27, p);
            lower_flg_set(27, p);
            player_flg_on(&p->f8C, 0x40);
        }
        break;
    case 28:
        if (lower_flg_on(0x10000000)) {
            if (p->st != 28 || p->st2 == 28) {
                lower_st_set(28, p);
                lower_flg_set(28, p);
            }
        } else if (lower_flg_on(0x4000000) && p->st != 26) {
            lower_st_set(26, p);
            lower_flg_set(26, p);
            player_flg_off(&p->f84, 0x1000);
            player_flg_off(&p->f84, 0x2000);
            player_flg_off(&p->f84, 0x4000);
            player_flg_off(&p->f84, 0x10000);
            player_flg_off(&p->f84, 0x8000);
            player_flg_off(&p->f84, 0x100);
            player_flg_off(&p->f84, 0x200);
            player_flg_off(&p->f84, 0x800);
            player_flg_off(&p->f84, 0x400);
        }
        break;
    case 29:
        break;
    }
    switch (p->st) {
    case 12:
    case 13:
    case 14:
    case 16:
    case 15:
        p->b528 = 1;
        break;
    default:
        p->b528 = 0;
        break;
    }
}
#else
void playerLowerStatusCommon(void);

void playerLowerStatus3D(void) {
    playerLowerStatusCommon();
}
#endif
