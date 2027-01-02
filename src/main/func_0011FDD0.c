/* CFLAGS: -O1,p */
/* shCharacterAnimeCopyForReverseModel: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "sh2_types.h"
#include "sub_character.h"

#define NULL ((void *)0)
s8 *shCharacterGetSubCharacter(u16, s16);
s32 playerGetWeapon(void);
void shUpdateWeaponMatrixAfterAnime(s8 *, s16);
/* What the code shows of this data; names of the fields are ours. */
void shCharacterAnimeCopyForReverseModel(SubCharacter *dp) {
    SubCharacterDisp *p;

    p = (SubCharacterDisp *)shCharacterGetSubCharacter(dp->kind - 0x20, -1);
    *(s32 *)&((SubCharacterDisp *)dp)->anime.top = (s32)p->anime.top;
    *(s32 *)&((SubCharacterDisp *)dp)->cluster_anime = (s32)p->cluster_anime;
    switch (dp->kind) {
    case 0x121:
    case 0x120:

#ifndef VERSION_2001
    case 0x12E:
#endif
        if ((p = (SubCharacterDisp *)(shCharacterGetSubCharacter((u8)playerGetWeapon() + 0x820, -1))) != NULL) {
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
