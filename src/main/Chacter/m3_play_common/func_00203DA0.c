/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0xAC]; f32 unkAC; } S;
extern u8 D_003FFC0A, D_003FF7E4; extern s32 D_003FF808, D_003FFC94, D_003FFC98; extern u32 D_003FF800;
void player_flg_on(u32 *, s32); void player_flg_off(u32 *, s32);
void upper_run2(S *p) {
    switch (D_003FFC0A) {
    case 0:
        if (4.0f == p->unkAC && D_003FF808 == 0 && D_003FFC94 < D_003FFC98 && D_003FF7E4 == 0) {
            player_flg_on(&D_003FF800, 0x4000);
            player_flg_off(&D_003FF800, 0x2000);
        }
        break;
    case 1:
        if (p->unkAC <= 3.5f && D_003FF808 == 0) {
            player_flg_on(&D_003FF800, 0x1000);
            player_flg_off(&D_003FF800, 0x2000);
        }
        if (p->unkAC >= 4.0f && D_003FF808 == 0 && D_003FFC94 < D_003FFC98 && D_003FF7E4 == 0) {
            player_flg_on(&D_003FF800, 0x4000);
            player_flg_off(&D_003FF800, 0x2000);
        }
        break;
    }
}
