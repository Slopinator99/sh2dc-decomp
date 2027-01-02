/* CFLAGS: -O1,p */
/* shCharacterSetClusterAnimeWork (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "sh2_types.h"

shClusterAnime *ClusterAnimeNew(int, int);
void ClusterAnimeDelete(shClusterAnime *);
int Model3NClusters(void *);

void shCharacterSetClusterAnimeWork(SubCharacterDisp *scp, int arg1) {
    shClusterAnime *cluster = scp->cluster_anime;
    void *model;

    if (cluster != 0) {
        ClusterAnimeDelete(cluster);
        scp->cluster_anime = 0;
    }
    model = scp->models[0];
    if (model != 0) {
        scp->cluster_anime = ClusterAnimeNew(Model3NClusters(model), arg1);
    }
}
