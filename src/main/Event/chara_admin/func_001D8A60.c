/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
SubCharacter *shCharacter_Manage_GetCharacterList(void); void shCharacter_Manage_Delete(SubCharacter *, s32, s32);
void ConnectCharaWorkAdminClear(void) {
    SubCharacter *next;
    SubCharacter *scp;
    for (scp = shCharacter_Manage_GetCharacterList(); scp != 0; scp = next) {
        next = scp->next;
        switch (scp->kind) {
        case 0x104: case 0x106: case 0x107: case 0x108: case 0x109: case 0x10A: case 0x10B: case 0x10C: case 0x10D: case 0x120: case 0x121:
        case 0x821: case 0x822: case 0x823: case 0x824: case 0x825: case 0x826: case 0x827: case 0x828: 
#ifndef VERSION_2001
case 0x82B:
#endif
case V2001S(0x829, 0x82B, 0x829): 
#ifndef VERSION_2001
case 0x82A:
#endif
            shCharacter_Manage_Delete(scp, 0, 0);
            break;
        }
    }
}
