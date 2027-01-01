/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh2_types.h"
#include "sub_character.h"

s32 shCharacterGetAnimeAdrForPlay(SubCharacter *);
s16 shCharacterGetModelID(void);
void SCAnimeTypeSwitch(SubCharacter *, s32);
void SCStayModelSwitch(SubCharacter *, s32);
void shCharacterAnimeSet(SubCharacter *, s32, s32, _AnimeInfo *, s32);
extern _AnimeInfo D_003BE7C0[];

s32 shCharacterObjectAnimeSetP(SubCharacter *arg0, s32 arg1) {
    s16 r;
    _AnimeInfo *e;

    r = shCharacterGetModelID();
    SCAnimeTypeSwitch(arg0, 1);
    SCStayModelSwitch(arg0, 0);
    SCStayModelSwitch(arg0, 0);
    if (arg0->kind == 0x40B) {
        *(s32 *)((s8 *)arg0 + 0x38) = 0;
        *(s32 *)((s8 *)arg0 + 0x30) = 0;
        *(s32 *)((s8 *)arg0 + 0x34) = 0x40490FDB;
    }
    if ((r >> 8) == 4) {
        e = &D_003BE7C0[arg1 - V2001(0x282A, 0x2807)];
        shCharacterAnimeSet(arg0, 0, 0, e, shCharacterGetAnimeAdrForPlay(arg0));
        return 0;
    }
    return -1;
}
