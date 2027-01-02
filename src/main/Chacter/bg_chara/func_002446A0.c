/* init (src/Chacter/bg_chara.c, beta debug symbols, gap) */
#include "sub_character.h"
extern char d[];
int sh2gfw_ModelDrawInit_for_BackgroundLoad();
int shCharacter_Manage_GetCharacterList();
int shCharacter_Manage_SetDataAdresss();
int puts();

void init(int a0, int a1) {
    int s0;
    int s1;
    int c1;
    int c2;
    int t1;
    int c3;
    int c4;
    int t2;
    c1 = sh2gfw_ModelDrawInit_for_BackgroundLoad(a1, a0, 0, 0, 0);
    c2 = shCharacter_Manage_GetCharacterList();
    s1 = a1;
    s0 = c2;
    goto L00244720;
L002446E8:
    t1 = ((SubCharacter *)s0)->kind;
    if (t1 != s1) goto L00244718;
    c3 = shCharacter_Manage_SetDataAdresss(s0);
    if (c3 != 0) goto L00244718;
    c4 = puts(d);
L00244718:
    t2 = ((int)((SubCharacter *)s0)->next);
    s0 = t2;
L00244720:
    if (s0 != 0) goto L002446E8;
    return;
}
