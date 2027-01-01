/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

s32 shCharacterGetAnimeAdrForDrama(s8 *, s32);
s16 shCharacterGetModelID(void);
void SCAnimeTypeSwitch(s8 *, s32);
void shCharacterAnimeSet(s8 *, s32, s32, _AnimeInfo *, s32);
extern _AnimeInfo D_003C9230[];
extern s32 D_0039E504[];

s32 func_00261090(s8 * arg0, s32 arg1) {
    s32 i;
    _AnimeInfo *e;

    if (shCharacterGetModelID() == 0x10B) {
        *(s32 *)(arg0 + 0x2C) = 0;
        *(s32 *)(arg0 + 0x28) = 0;
        *(s32 *)(arg0 + 0x24) = 0;
        *(s32 *)(arg0 + 0x20) = 0;
        *(s32 *)(arg0 + 0x3C) = 0;
        *(s32 *)(arg0 + 0x38) = 0;
        *(s32 *)(arg0 + 0x34) = 0;
        *(s32 *)(arg0 + 0x30) = 0;
        SCAnimeTypeSwitch(arg0, 0);
        i = arg1 - 0x37;
        e = &D_003C9230[i];
        shCharacterAnimeSet(arg0, 0, 2, e, D_0039E504[arg1] + shCharacterGetAnimeAdrForDrama(arg0, i));
        return 0;
    }
    return -1;
}
