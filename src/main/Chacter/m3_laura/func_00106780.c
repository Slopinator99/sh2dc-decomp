/* CFLAGS: -O2,p */
/* HumanLAUInit and HumanLAUFunction (src/Chacter/m3_laura.c, beta debug symbols). One file because HumanLAUInit is
   static: HumanLAUFunction keeps the character pointer in a0 across the call, which mwcc only does for a static
   callee defined earlier in the same file. */
#include "types.h"
#include "sh2_types.h"
#include "sub_character.h"

s16 shCharacterGetModelID();     /* shCharacterGetModelID */
s32 shCharacterGetAnimeAdrForDrama();     /* shCharacterGetAnimeAdrForDrama */
void shCharacterAnimeSet(SubCharacter *, s32, s32, _AnimeInfo *, s32); /* shCharacterAnimeSet */
extern s8 D_003BF6FC[];

/* called with the character pointer, so no prototype */
static int HumanLAUInit() {
    return 0;
}

void HumanLAUFunction(SubCharacter *p) {
    switch (p->step) {
    case 0:
        if (shCharacterGetModelID(p) == 0x104) {
            HumanLAUInit(p);
            shCharacterAnimeSet(p, 0, 0, (_AnimeInfo *)D_003BF6FC, shCharacterGetAnimeAdrForDrama(p, 1));
        }
        p->step += 1;
        break;
    case 1:
        break;
    }
}
