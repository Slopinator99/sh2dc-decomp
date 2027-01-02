/* CFLAGS: -O2,p */
/* shadowCountPackets: a name of ours, the original name is not known */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 unk0; u16 unk4; } T;
extern struct { T *t[24]; s32 unk60, unk64, unk68, unk6C; } D_011367FC;
s32 shadowGetModelSizeA(u16);
s32 shadowGetModelSizeB(u16);
s32 shadowCountPackets(void) {
    s32 i;
    for (i = 0; i < 16; i++) {
        if (D_011367FC.t[i] == 0) {
            break;
        }
        D_011367FC.unk60 += shadowGetModelSizeA(D_011367FC.t[i]->unk4);
        D_011367FC.unk64 += shadowGetModelSizeB(D_011367FC.t[i]->unk4);
    }
    if (D_011367FC.unk68 + D_011367FC.unk60 >= 0x19000) {
        return 1;
    }
    return D_011367FC.unk6C + D_011367FC.unk64 + 0x120 >= 0x2800;
}
