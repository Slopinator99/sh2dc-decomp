#include "version.h"
#include "sub_character.h"
extern SubCharacter *D_003FF780;
extern unsigned int D_01137C60;
extern unsigned char D_003FFCAC;
int PlayerNowDemoEventMode(void);
int *shCharacterGetSubCharacter(unsigned short, int);
void sh2gfw_Set_JMSequip(char *, int, int, int);
void DemoJamesCheckModelParts(SubCharacter *a0) {
    int s;
    int b;
    int c;
    int *p;
    if ((D_003FF780->status & 0x8000) || !((D_01137C60 >> V2001(18, 15)) & 1)) c = 0;
    else c = 0x15;
    if (a0->kind == 0x103) {
        b = 0;
        s = 0;
    } else {
        b = 0;
        switch (D_003FFCAC) {
        case 0: s = 3; break;
        case 1: s = 7; break;
        case 2:
        case 3: s = 8; break;
        case 4: s = 11; break;
        case 5: s = 10; break;
        case 6: s = 9; break;
        case 8: s = 12; break;
        case 7: s = 13; break;
        }
    }
    if (PlayerNowDemoEventMode()) {
        p = shCharacterGetSubCharacter(D_003FFCAC + 0x800, -1);
        if (p && !(p[1] & 0x10)) {
            b = 0;
            s = 3;
        }
    }
    sh2gfw_Set_JMSequip((char *)a0, b, s, c);
}
