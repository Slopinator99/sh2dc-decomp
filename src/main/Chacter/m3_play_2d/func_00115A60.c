/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
extern u8 D_003FF7F9;
extern f32 dtf;
extern f32 D_003FFD10;
extern u32 dt;
extern u8 D_003FFCB8;
extern s32 D_003FF804;
extern s32 D_003FF80C;
u16 shCharacterAnimeFrameGet_(s8 *, s32);
void player_flg_on(void *, s32);
void player_flg_off(void *, s32);
void lower_guard_2d(s8 *dp) {
    u16 f;
    f32 x;

    f = shCharacterAnimeFrameGet_(dp, 2);
    if (D_003FF7F9 != 0x15) {
        D_003FF7F9 = 0x15;
        M2C_FIELD(dp, f32 *, 0xB4) = 0.0f;
        M2C_FIELD(dp, f32 *, 0xAC) = 0.0f;
        M2C_FIELD(dp, f32 *, 0xB8) = -3.1415927f;
#ifdef VERSION_2001
        player_flg_off(&D_003FF804, 0x400000);
        player_flg_off(&D_003FF804, 0x800000);
#endif
        return;
    }
#ifdef VERSION_2001
    if (f < 8) {
        M2C_FIELD(dp, f32 *, 0xAC) = 1.75f;
    } else {
        PlayerSpeedDownToStand(dp);
    }
#else
    if (f < 10) {
        x = dtf * D_003FFD10;
        M2C_FIELD(dp, f32 *, 0xAC) = x;
        M2C_FIELD(dp, f32 *, 0xB0) = x;
    } else {
        M2C_FIELD(dp, f32 *, 0xAC) = 0.0f;
        M2C_FIELD(dp, f32 *, 0xB0) = 0.0f;
    }
#endif
    if (dt & 1) {
        D_003FFCB8 = 0;
        player_flg_on(&D_003FF804, 1);
        V2001(player_flg_off(&D_003FF804, 0x200000), player_flg_on(&D_003FF804, 0x100000));
        player_flg_off(&D_003FF80C, 1);
    }
}
