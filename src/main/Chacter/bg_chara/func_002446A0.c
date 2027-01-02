/* init (src/Chacter/bg_chara.c, beta debug symbols, gap) */
#include "sub_character.h"

extern char d[];
void sh2gfw_ModelDrawInit_for_BackgroundLoad(int, void *, int, int, int);
SubCharacter *shCharacter_Manage_GetCharacterList(void);
int shCharacter_Manage_SetDataAdresss(SubCharacter *);
int puts(char *);

void init(void *adr, int chara_id) {
    SubCharacter *scp;

    sh2gfw_ModelDrawInit_for_BackgroundLoad(chara_id, adr, 0, 0, 0);
    for (scp = shCharacter_Manage_GetCharacterList(); scp != 0; scp = scp->next) {
        if (scp->kind == chara_id && shCharacter_Manage_SetDataAdresss(scp) == 0) {
            puts(d);
        }
    }
}
