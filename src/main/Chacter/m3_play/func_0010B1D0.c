/* PlayerCheckSetParameterPhase1 (src/Chacter/m3_play.c, beta debug symbols, align) */
#include "sub_character.h"

extern unsigned char D_003FFCAC;
extern short D_003FFCAE, D_003FFCB0;
void PlayerCheckSideLine();
void PlayerSetSearchArea(SubCharacter *);
int PlayerNowItemName(int);
int ItemWeaponShoot(int, int);
int ItemWeaponReload(int, int);
void PlayerGetTargetInfo();
void PlayerCheckBothArmsAngle(SubCharacter *);

void PlayerCheckSetParameterPhase1(SubCharacter *p) {
    int item;

    PlayerCheckSideLine();
    PlayerSetSearchArea(p);
    item = PlayerNowItemName(D_003FFCAC);
    if (item != -1) {
        D_003FFCAE = ItemWeaponShoot(item, 0);
        D_003FFCB0 = ItemWeaponReload(item, 0);
    }
    PlayerGetTargetInfo();
    PlayerCheckBothArmsAngle(p);
}
