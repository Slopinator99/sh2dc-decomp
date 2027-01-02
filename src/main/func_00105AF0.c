/* CFLAGS: -O2,p */
/* charaSeClearFlags: a name of ours, the original name is not known */
/* charaSeClearFlags (an init that clears two flags) and func_00105C10, the per-frame function that calls it (unnamed;
   they sit between shCharacterSetHumanRDJMSLow and shCharacterSetHumanDMARLow). One file because charaSeClearFlags is
   static: func_00105C10 keeps the character pointer in a0 across the call, which mwcc only does for a static callee
   defined earlier in the same file. charaSeAnimeD4A in between stays in asm. */
#include "types.h"
#include "sh2_types.h"
#include "sub_character.h"

s16 shCharacterGetModelID();     /* shCharacterGetModelID */
s32 shCharacterGetAnimeAdrForDrama();     /* shCharacterGetAnimeAdrForDrama */
void shCharacterAnimeSet(SubCharacter *, s32, s32, _AnimeInfo *, s32); /* shCharacterAnimeSet */
s32 RoomNameJms();     /* RoomNameJms */
void charaSeAnimeD4A();
extern char D_003FF758;
extern char D_003FF750;
extern s8 D_003BF11C[];

/* called with the character pointer, so no prototype */
static int charaSeClearFlags() {
    D_003FF758 = 0;
    D_003FF750 = 0;
    return 0;
}

void func_00105C10(SubCharacter *p) {
    switch (p->step) {
    case 0:
        if (shCharacterGetModelID(p) == 0x106) {
            charaSeClearFlags(p);
            shCharacterAnimeSet(p, 0, 0, (_AnimeInfo *)D_003BF11C, shCharacterGetAnimeAdrForDrama(p, 1));
        }
        p->step += 1;
        break;
    case 1:
        if (RoomNameJms() == 0x89) {
            charaSeAnimeD4A(p);
        }
        break;
    }
}
