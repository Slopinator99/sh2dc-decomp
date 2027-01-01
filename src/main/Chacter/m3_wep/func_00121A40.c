/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

s32 shCharacterGetAnimeAdrForPlay(s8 *);
s16 shCharacterGetModelID();
s32 SCAnimeTypeSwitch();
void shCharacterAnimeSet(s8 *, s32, s32, void *, s32);
extern s32 D_003C12AC;
extern s32 D_003C12B8;
extern s32 D_003C12C4;
extern s32 D_003C12D0;
extern s32 D_003C12DC;
extern s32 D_003C12E8;
extern s32 D_003C12F4;
extern s32 D_003C1300;
extern s32 D_003C130C;
extern s32 D_003C1318;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x14];
    /* 0x14 */ s32 x14;
} Unk121A40;
void WeaponFunction(Unk121A40 *arg0) {
    s32 *var_s0;

    switch (arg0->x14) {
    case 0:
        SCAnimeTypeSwitch(arg0, 0);
        switch (shCharacterGetModelID(arg0)) {
        case 0x801:
            var_s0 = &D_003C12AC;
            break;
        case 0x802:
            var_s0 = &D_003C12B8;
            break;
        case 0x803:
            var_s0 = &D_003C12C4;
            break;
        case 0x805:
            var_s0 = &D_003C12DC;
            break;
        case 0x806:
            var_s0 = &D_003C12E8;
            break;
        case 0x804:
            var_s0 = &D_003C12D0;
            break;
        case 0x807:
            var_s0 = &D_003C1300;
            break;
        case 0x808:
            var_s0 = &D_003C12F4;
            break;

#ifndef VERSION_2001
        case 0x809:
            var_s0 = &D_003C130C;
            break;
        case 0x80A:
            var_s0 = &D_003C1318;
            break;
#endif
        }
        shCharacterAnimeSet((s8 *)arg0, 0, 0, var_s0, shCharacterGetAnimeAdrForPlay((s8 *)arg0));
        arg0->x14 += 1;
        break;
    case 1:
        break;
    }
}
