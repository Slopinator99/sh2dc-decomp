/* CFLAGS: -O2,p */
/* mariaMain: a name of ours, the original name is not known */
#include "sub_character.h"
extern int D_011C1D88;
extern float D_011C1D80;
extern unsigned char D_011C1C95;
extern int D_003FF8B4;
extern int D_003FF8B0;
extern SubCharacter *D_003FF780;
int shGetDF(void);   /* shGetDF */
float shGetDT(void); /* shGetDT */
void MariaSetStraightRoot(void *p); /* MariaSetStraightRoot */
void MariaSetSearchArea(void *p); /* MariaSetSearchArea */

void mariaMain(void *p) {
    D_011C1D88 = shGetDF();
    D_011C1D80 = shGetDT();
    switch (D_011C1C95) {
    case 2:
        switch (D_003FF8B4) {
        case 8:
            if (D_003FF8B0 == 13 && D_003FF780->pos.x > -86700.0f) {
                D_011C1C95 = 3;
            }
            break;
        }
        break;
    case 3:
        MariaSetStraightRoot(p);
        break;
    }
    MariaSetSearchArea(p);
}
