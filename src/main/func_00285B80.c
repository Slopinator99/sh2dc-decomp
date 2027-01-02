/* bgCharaResetDataByKind: a name of ours, the original name is not known */
#include "sub_character.h"

SubCharacter *shCharacter_Manage_GetCharacterList(void);
void shCharacter_Manage_SetDataAdresss(SubCharacter *);

void bgCharaResetDataByKind(int kind) {
    SubCharacter *scp;

    for (scp = shCharacter_Manage_GetCharacterList(); scp != 0; scp = scp->next) {
        if (scp->kind == kind) {
            shCharacter_Manage_SetDataAdresss(scp);
        }
    }
}
