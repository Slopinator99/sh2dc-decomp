/* CFLAGS: -O2,p */
/* optionKeyInit: a name of ours, the original name is not known */
#include "version.h"
typedef struct { char c[96]; } S96 __attribute__((aligned(4)));
extern S96 D_011C17D0;
extern S96 D_01180070;
void optionKeyTypeB();
void optionKeyTypeA();

void optionKeyInit(void) {
    JPS(optionKeyTypeB, optionKeyTypeA)();
    D_01180070 = D_011C17D0;
}
