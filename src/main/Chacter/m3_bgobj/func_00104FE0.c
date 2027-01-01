/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef struct { s32 v[3]; } Ent12;
s32 shCharacterGetAnimeAdrForPlay(s8 *);
s16 shCharacterGetModelID(void);
void SCAnimeTypeSwitch(s8 *, s32);
void SCStayModelSwitch(s8 *, s32);
void shCharacterAnimeSet(s8 *, s32, s32, Ent12 *, s32);
extern Ent12 D_003BE7C0[];

s32 shCharacterObjectAnimeSetP(s8 *arg0, s32 arg1) {
    s16 r;
    Ent12 *e;

    r = shCharacterGetModelID();
    SCAnimeTypeSwitch(arg0, 1);
    SCStayModelSwitch(arg0, 0);
    SCStayModelSwitch(arg0, 0);
    if (*(s16 *)(arg0 + 0x10) == 0x40B) {
        *(s32 *)(arg0 + 0x38) = 0;
        *(s32 *)(arg0 + 0x30) = 0;
        *(s32 *)(arg0 + 0x34) = 0x40490FDB;
    }
    if ((r >> 8) == 4) {
        e = &D_003BE7C0[arg1 - V2001(0x282A, 0x2807)];
        shCharacterAnimeSet(arg0, 0, 0, e, shCharacterGetAnimeAdrForPlay(arg0));
        return 0;
    }
    return -1;
}
