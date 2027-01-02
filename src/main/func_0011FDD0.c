/* CFLAGS: -O1,p */
/* charaCopyAnimeFromPartner: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sh2_types.h"
#include "sub_character.h"

#define NULL ((void *)0)
s8 *shCharacterGetSubCharacter(u16, s16);
s32 playerStub279C70(void);
void shUpdateWeaponMatrixAfterAnime(s8 *, s16);
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x280];
    /* 0x280 */ s32 x280;
    s8 p284[0x8C];
    /* 0x310 */ s32 x310;
} Unk11FDD0;
void charaCopyAnimeFromPartner(SubCharacter *dp) {
    Unk11FDD0 *p;

    p = (Unk11FDD0 *)shCharacterGetSubCharacter(dp->kind - 0x20, -1);
    *(s32 *)&((SubCharacterDisp *)dp)->anime.top = p->x280;
    *(s32 *)&((SubCharacterDisp *)dp)->cluster_anime = p->x310;
    switch (dp->kind) {
    case 0x121:
    case 0x120:

#ifndef VERSION_2001
    case 0x12E:
#endif
        if ((p = (Unk11FDD0 *)(shCharacterGetSubCharacter((u8)playerStub279C70() + 0x820, -1))) != NULL) {
            shUpdateWeaponMatrixAfterAnime((s8 *)p, dp->kind);
        }
        break;
    }
    switch (dp->kind) {
    case 0x121:
    case 0x120:
    case 0x123:
    case 0x122:
        break;
    }
}
