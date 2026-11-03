/* shCharacterTopOfList (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "common.h"

extern void *D_00406594;

void shCharacterTopOfList(void *p) {
    if (D_00406594 != 0) {
        PTR(D_00406594, 0x1D8) = p;
    }
    PTR(p, 0x1DC) = D_00406594;
    PTR(p, 0x1D8) = 0;
    D_00406594 = p;
}
