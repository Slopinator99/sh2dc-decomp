/* kind_no (src/Item/otn_itemmain.c, beta debug symbols, exact) */

#include "Item/item_types.h"
extern ItemNameRow D_011803B0[];
extern short D_01180C94;

int kind_no(int a0) {
    int i;

    for (i = 0; i < D_01180C94; i++) {
        if (a0 == D_011803B0[i].kind) {
            return i;
        }
    }
    return 0;
}
