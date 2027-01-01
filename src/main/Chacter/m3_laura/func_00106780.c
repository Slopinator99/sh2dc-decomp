/* CFLAGS: -O2,p */
/* HumanLAUInit and HumanLAUFunction (src/Chacter/m3_laura.c, beta debug symbols). One file because HumanLAUInit is
   static: HumanLAUFunction keeps the character pointer in a0 across the call, which mwcc only does for a static
   callee defined earlier in the same file. */
#include "types.h"

s16 shCharacterGetModelID();     /* shCharacterGetModelID */
s32 shCharacterGetAnimeAdrForDrama();     /* shCharacterGetAnimeAdrForDrama */
void shCharacterAnimeSet(s8 *, s32, s32, void *, s32); /* shCharacterAnimeSet */
extern s8 D_003BF6FC[];

/* called with the character pointer, so no prototype */
static int HumanLAUInit() {
    return 0;
}

void HumanLAUFunction(s8 *p) {
    switch (*(s32 *)(p + 0x14)) {
    case 0:
        if (shCharacterGetModelID(p) == 0x104) {
            HumanLAUInit(p);
            shCharacterAnimeSet(p, 0, 0, D_003BF6FC, shCharacterGetAnimeAdrForDrama(p, 1));
        }
        *(s32 *)(p + 0x14) += 1;
        break;
    case 1:
        break;
    }
}
