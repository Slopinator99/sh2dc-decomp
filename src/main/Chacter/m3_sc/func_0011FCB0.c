/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void shCharacterDramaAnimeExecMain(s8 *);
void ClusterAnimeExec(s32, s8 *, s8 *);
s32 func_00279C70(void);
s32 shCharacterGetSubCharacter(u16, s32);
void shUpdateWeaponMatrixAfterAnime(s32, s16);
void shGetJamesLightPos_Calc(void);
void shLensFlareExec(s8 *, s32, f32);
void shCharacterDramaExecAnimeOne(s8 *dp) {
    s32 r;

    shCharacterDramaAnimeExecMain(dp + 0x280);
    ClusterAnimeExec(M2C_FIELD(dp, s32 *, 0x310), dp + 0x280, dp);
    switch (M2C_FIELD(dp, s16 *, 0x10)) {
    case 0x102:
    case 0x101:
    case 0x100:
        if ((r = shCharacterGetSubCharacter((u8)func_00279C70() + 0x800, -1)) != 0) {
            shUpdateWeaponMatrixAfterAnime(r, M2C_FIELD(dp, s16 *, 0x10));
        }
        break;
    case 0x422:
        break;
    }
    switch (M2C_FIELD(dp, s16 *, 0x10)) {
    case 0x103:
    case 0x102:
    case 0x101:
    case 0x100:
        shGetJamesLightPos_Calc();
        shLensFlareExec(dp, 0, 3.0f);
        break;
    }
}
