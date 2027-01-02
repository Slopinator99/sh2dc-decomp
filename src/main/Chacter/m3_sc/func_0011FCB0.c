/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"
#include "sub_character.h"

void shCharacterDramaAnimeExecMain(shAnime3d *);
void ClusterAnimeExec(s32, s8 *, SubCharacter *);
s32 playerStub279C70(void);
s32 shCharacterGetSubCharacter(u16, s32);
void shUpdateWeaponMatrixAfterAnime(s32, s16);
void shGetJamesLightPos_Calc(void);
void shLensFlareExec(SubCharacter *, s32, f32);
void shCharacterDramaExecAnimeOne(SubCharacter *dp) {
    s32 r;

    shCharacterDramaAnimeExecMain((shAnime3d *)((s8 *)dp + 0x280));
    ClusterAnimeExec(*(s32 *)&((SubCharacterDisp *)dp)->cluster_anime, (s8 *)dp + 0x280, (SubCharacter *)dp);
    switch (dp->kind) {
    case 0x102:
    case 0x101:
    case 0x100:
        if ((r = shCharacterGetSubCharacter((u8)playerStub279C70() + 0x800, -1)) != 0) {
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
