/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"
#include "sub_character.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void shCharacterDramaAnimeExecMain(shAnime3d *);
void ClusterAnimeExec(s32, s8 *, s8 *);
s32 func_00279C70(void);
s32 shCharacterGetSubCharacter(u16, s32);
void shUpdateWeaponMatrixAfterAnime(s32, s16);
void shGetJamesLightPos_Calc(void);
void shLensFlareExec(SubCharacter *, s32, f32);
void shCharacterDramaExecAnimeOne(SubCharacter *dp) {
    s32 r;

    shCharacterDramaAnimeExecMain((shAnime3d *)((s8 *)dp + 0x280));
    ClusterAnimeExec(M2C_FIELD(dp, s32 *, 0x310), (s8 *)dp + 0x280, (s8 *)dp);
    switch (dp->kind) {
    case 0x102:
    case 0x101:
    case 0x100:
        if ((r = shCharacterGetSubCharacter((u8)func_00279C70() + 0x800, -1)) != 0) {
            shUpdateWeaponMatrixAfterAnime(r, dp->kind);
        }
        break;
    case 0x422:
        break;
    }
    switch (dp->kind) {
    case 0x103:
    case 0x102:
    case 0x101:
    case 0x100:
        shGetJamesLightPos_Calc();
        shLensFlareExec(dp, 0, 3.0f);
        break;
    }
}
