/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 unk0, unk4, unk8; } Ent;
extern Ent pjames_demo_anim[];
extern s32 D_003A5968[];
s16 shCharacterGetModelID(SubCharacter *);
void func_00104A60(s32);
s32 shCharacterGetAnimeAdrForDrama(SubCharacter *, s32);
void shCharacterAnimeSet(SubCharacter *, s32, s32, Ent *, s32);
s32 shCharacterHumanPJAMESAnimeSet(SubCharacter *o, s32 no) {
    s16 id = shCharacterGetModelID(o);
    func_00104A60((*(s32 *)&o->sk_top));
    if ((s16)id == 0x100 || (s16)id == 0x101) {
        s32 k = no - 950;
        Ent *e = &pjames_demo_anim[k];
        shCharacterAnimeSet(o, 0, 2, e, D_003A5968[no] + shCharacterGetAnimeAdrForDrama(o, k));
        return 0;
    }
    return -1;
}
