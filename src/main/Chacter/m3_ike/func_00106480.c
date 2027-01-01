/* CFLAGS: -O2,p */
/* shCharacterEnemyIKEAnimeSetP (src/Chacter/m3_ike.c, beta debug symbols, gap) */
#include "sub_character.h"
typedef struct { int v[3]; } Ent12;
short func_0011ED50(SubCharacter *);
int func_0011ECD0(SubCharacter *);
void func_001202F0(SubCharacter *, int, signed char, Ent12 *, int);
extern Ent12 D_003BF560[];

int func_00106480(SubCharacter *arg0, int arg1, int arg2) {
    Ent12 *e;

    if ((arg0->status & 4) && func_0011ED50(arg0) == 0x203) {
        e = &D_003BF560[arg1 - 0x15E0];
        func_001202F0(arg0, 0, (arg0->step == 0 || (arg0->status & 0x40000)) ? 0 : (arg2 == 1 ? 4 : 2), e,
                      func_0011ECD0(arg0));
        return 0;
    }
    return -1;
}
