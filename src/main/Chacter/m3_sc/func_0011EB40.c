/* CFLAGS: -O1,p */
/* shCharacterSetClusterAnimeWork (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

s32 ClusterAnimeNew();
s32 ClusterAnimeDelete();
s32 Model3NClusters();

void shCharacterSetClusterAnimeWork(SubCharacterDisp *arg0, s32 arg1) {
    shClusterAnime *temp_a0;
    s32 temp_a0_2;

    temp_a0 = (shClusterAnime *)(*(s32 *)&arg0->cluster_anime);
    if (temp_a0 != 0) {
        ClusterAnimeDelete(temp_a0);
        *(s32 *)&arg0->cluster_anime = 0;
    }
    temp_a0_2 = *(s32 *)&arg0->models[0];
    if (temp_a0_2 != 0) {
        *(s32 *)&arg0->cluster_anime = ClusterAnimeNew(Model3NClusters(temp_a0_2), arg1);
    }
}
