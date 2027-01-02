/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
void Model3WorkSetEquipmentFlagMulti(void *, u128, u128);
/* What the code shows of this data; names of the fields are ours. */
void sh2gfw_Set_JMSequip(SubCharacterDisp *dp, s32 a, s32 b, s32 c) {
    Model3WorkSetEquipmentFlagMulti(dp->work, -1, (1 << c) | ((1 << a) | 1 | (1 << b)));
}
