/* PlayerStatusClear: the original name, found by its place between known functions and by its code */
#include "sub_character.h"
extern char D_003FFCB6;
extern char D_003FFCA7;
extern char D_003FFCA8;
extern char D_003FFC51;
extern char D_003FFC50;
extern char D_003FFC53;
extern char D_003FFC52;
extern char D_003FFCAB;
extern char D_003FFCB2;
extern char D_003FFCB3;
extern char D_003FFCB4;
extern int D_003FFC14;
extern SubCharacter *D_003FF780;
extern char D_003FFC09;
extern unsigned char D_003FFC55;
extern unsigned char D_003FFC56;
extern int dt;
extern char D_003FFCB5;
extern int D_003FFC1C;
extern char D_003FFAAC[];
void shQzero();

void PlayerStatusClear(void) {
    D_003FFCB6 = -1;
    D_003FFCA7 = 0;
    D_003FFCA8 = 0;
    D_003FFC51 = 0;
    D_003FFC50 = 0;
    D_003FFC53 = 0;
    D_003FFC52 = 0;
    D_003FFCAB = 0;
    D_003FFCB2 = 0;
    D_003FFCB3 = 0;
    D_003FFCB4 = 0;
    D_003FFC14 = 0;
    D_003FF780->battle.atk_result = 0;
    D_003FFC09 = 0;
    D_003FFC56 = D_003FFC55;
    dt = 0;
    D_003FFCB5 = 0;
    D_003FFC1C = 0;
    shQzero(D_003FFAAC, 0x20);
}
