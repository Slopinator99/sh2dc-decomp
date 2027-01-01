/* CFLAGS: -O1,p */
/* shCharacterSetClusterAnimeWork (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 ClusterAnimeNew();
s32 ClusterAnimeDelete();
s32 Model3NClusters();

void shCharacterSetClusterAnimeWork(void *arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_a0_2;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x310);
    if (temp_a0 != 0) {
        ClusterAnimeDelete(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x310) = 0;
    }
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x314);
    if (temp_a0_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x310) = ClusterAnimeNew(Model3NClusters(temp_a0_2), arg1);
    }
}
