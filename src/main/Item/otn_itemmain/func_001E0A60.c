/* CFLAGS: -O2,p */
#include "types.h"
#include "Item/item_types.h"

typedef int u128 __attribute__((mode(TI)));
extern ItemNameRow D_011803B0[];
extern s16 D_01180C90, D_01180C94;
void item_turn(void) {
    s32 i, j, st, n;
    for (i = 0; i < D_01180C94; i++) {
        D_011803B0[i].count = 0;
    }
    for (i = D_01180C90, j = 0; i < D_01180C90 + 10; i++, j++) {
        if (D_01180C94 > i) {
            D_011803B0[i].count = j;
        } else {
            D_011803B0[i - D_01180C94].count = j;
        }
    }
}
