/* CFLAGS: -O2,p */
/* shCharacterEnemyTYUAnimeSetP (src/Chacter/m3_tyu.c, beta debug symbols, fill) */
#include "sub_character.h"
typedef struct { int v[3]; } Ent12;
short func_0011ED50(SubCharacter *);
int func_0011ECD0(SubCharacter *);
void func_001202F0(SubCharacter *, int, signed char, Ent12 *, int);
extern Ent12 D_003C6B60[];

int func_00207060(SubCharacter *arg0, int arg1, int arg2) {
    Ent12 *e;

    if (func_0011ED50(arg0) == 0x202) {
        e = &D_003C6B60[arg1 - 0x1450];
        func_001202F0(arg0, 0, (arg0->step == 0 || (arg0->status & 0x40000)) ? 0 : (arg2 == 1 ? 4 : 2), e,
                      func_0011ECD0(arg0));
        return 0;
    }
    return -1;
}
