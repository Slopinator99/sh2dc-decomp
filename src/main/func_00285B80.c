/* bgCharaResetDataByKind: a name of ours, the original name is not known */
#include "sub_character.h"
int shCharacter_Manage_GetCharacterList();
int shCharacter_Manage_SetDataAdresss();

void bgCharaResetDataByKind(int a0) {
    int s0;
    int s1;
    int c1;
    int t1;
    int c2;
    int t2;
    c1 = shCharacter_Manage_GetCharacterList();
    s1 = a0;
    s0 = c1;
    goto L00285BC8;
L00285BA8:
    t1 = ((SubCharacter *)s0)->kind;
    if (t1 != s1) goto L00285BC0;
    c2 = shCharacter_Manage_SetDataAdresss(s0);
L00285BC0:
    t2 = ((int)((SubCharacter *)s0)->next);
    s0 = t2;
L00285BC8:
    if (s0 != 0) goto L00285BA8;
    return;
}
