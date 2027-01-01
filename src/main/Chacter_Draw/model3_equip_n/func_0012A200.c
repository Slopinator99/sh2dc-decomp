/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
void Model3WorkSetEquipmentFlagMulti(void *, u128, u128);
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x320];
    /* 0x320 */ void *x320;
} Unk12A200;
void sh2gfw_Set_JMSequip(Unk12A200 *dp, s32 a, s32 b, s32 c) {
    Model3WorkSetEquipmentFlagMulti(dp->x320, -1, (1 << c) | ((1 << a) | 1 | (1 << b)));
}
