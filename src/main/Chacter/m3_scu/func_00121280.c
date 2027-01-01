/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s32 v[3]; } Ent12;
s32 shCharacterGetAnimeAdrForDrama(s32, s32);
s16 shCharacterGetModelID(void);
void SCAnimeTypeSwitch(s32, s32);
void shCharacterAnimeSet(s32, s32, s32, Ent12 *, s32);
extern Ent12 D_003C1220[];
extern s32 D_002CC6C0[];

s32 shCharacterEnemySCUAnimeSet(s32 arg0, s32 arg1) {
    s32 i;
    Ent12 *e;

    if (shCharacterGetModelID() == 0x200) {
        SCAnimeTypeSwitch(arg0, 0);
        i = arg1 - 0x1770;
        e = &D_003C1220[i];
        shCharacterAnimeSet(arg0, 0, 2, e, D_002CC6C0[arg1] + shCharacterGetAnimeAdrForDrama(arg0, i));
        return 0;
    }
    return -1;
}
