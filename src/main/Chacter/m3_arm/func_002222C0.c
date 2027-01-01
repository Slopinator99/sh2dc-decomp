/* CFLAGS: -O2,p */
/* shCharacterEnemyARMAnimeSetP (src/Chacter/m3_arm.c, beta debug symbols, exact) */
#include "sub_character.h"
typedef struct { int v[3]; } Ent12;
short func_0011ED50(SubCharacter *);
int func_0011ECD0(SubCharacter *);
void func_001202F0(SubCharacter *, int, signed char, Ent12 *, int);
extern Ent12 D_003C8590[];

int func_002222C0(SubCharacter *arg0, int arg1, int arg2) {
    Ent12 *e;

    if (func_0011ED50(arg0) == 0x20A) {
        e = &D_003C8590[arg1 - 0x1482];
        func_001202F0(arg0, 0, (arg0->step == 0 || (arg0->status & 0x40000)) ? 0 : (arg2 == 1 ? 4 : 2), e,
                      func_0011ECD0(arg0));
        return 0;
    }
    return -1;
}
