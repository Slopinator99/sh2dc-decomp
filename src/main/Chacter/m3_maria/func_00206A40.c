#include "sub_character.h"
/* HumanMARInit (src/Chacter/m3_maria.c, beta debug symbols, align) */
extern char D_011C1C95;
int SCAnimeTypeSwitch();
int SCLightOnNowSwitch();
int mariaStatusClear();

int HumanMARInit(SubCharacter *a0) {
    int c1;
    int c2;
    int t1;
    int c3;
    c1 = SCAnimeTypeSwitch(a0, 1);
    c2 = SCLightOnNowSwitch(a0, 1);
    t1 = a0->battle.status;
    a0->battle.status = (t1 | 1024);
    D_011C1C95 = 3;
    c3 = mariaStatusClear();
    return 0;
}
