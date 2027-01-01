/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 a, b, c, d, e; } Ent;
extern Ent D_01180180[];
extern s32 D_01180178;
void CharaDataBackLoadInit(void);
void CharaDataLoadDemo(Ent *, s32);
void CharaAdminBackLoadEnemy(Ent *p) {
    s32 i;
    CharaDataBackLoadInit();
    CharaDataLoadDemo(p, 4);
    D_01180178 = 1;
    for (i = 0; p->a != 0; i++) {
        D_01180180[i].a = p->a;
        D_01180180[i].b = p->b;
        D_01180180[i].c = p->c;
        D_01180180[i].d = p->d;
        D_01180180[i].e = p->e;
        p++;
    }
    D_01180180[i].a = 0;
}
