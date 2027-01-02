/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"
#include "sh2_types.h"

int HumanDJMSInit();
s32 shCharacterGetAnimeAdrForDrama(SubCharacter *, s32);
void shCharacterAnimeSet(void *, s32, s32, void *, s32);
void DemoJamesCheckModelParts(SubCharacter *);
void DemoPlayerSetHeight(SubCharacter *);
extern _AnimeInfo D_003BE81C;

void HumanDJMSFunction(SubCharacter *arg0, u32 state) {
    switch (state = arg0->step) {
    case 0:
        HumanDJMSInit(arg0);
        shCharacterAnimeSet(arg0, 0, 0, &D_003BE81C, shCharacterGetAnimeAdrForDrama(arg0, 1));
        arg0->step += 1;
        return;
    case 1:
        DemoJamesCheckModelParts(arg0);
        DemoPlayerSetHeight(arg0);
        return;
    }
}
