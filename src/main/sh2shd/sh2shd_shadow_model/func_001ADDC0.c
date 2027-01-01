/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 kind; s16 id; s16 obj[22]; } T;
extern T D_01136780[];
s32 sh2shd_off_char_obj(u16 kind, s16 id, s16 obj) {
    s32 j, i;
    for (i = 0; i < 2; i++) {
        if (D_01136780[i].kind == kind && D_01136780[i].id == id) {
            break;
        }
    }
    if (i >= 2) {
        return 0;
    }
    for (j = 0; j < 22; j++) {
        if (D_01136780[i].obj[j] == -1) {
            break;
        }
    }
    if (j >= 22) {
        return 0;
    }
    D_01136780[i].obj[j] = obj;
    if (j < 21) {
        D_01136780[i].obj[j + 1] = -1;
    }
    return 1;
}
