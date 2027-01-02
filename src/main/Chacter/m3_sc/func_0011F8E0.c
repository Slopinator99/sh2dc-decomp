/* shCharacterDelete (src/Chacter/m3_sc.c, beta debug symbols, fill) */
#include "sh2_types.h"

extern SubCharacter *D_00406598;
extern char D_0040659C;
void AddFreeList(void);
void shCharacterCutList(SubCharacter *);
void shCharacterSetPlayer(SubCharacter *);
int shCharacterGetSkeltonNum(int);
void clusterFreeList(void *);
void clusterAddCount(int);
void ClusterAnimeDelete(void *, void *);
void shCh_ASC_Free(void *);

void shCharacterDelete(SubCharacter *scp) {
    SubCharacterDisp *scp_d = (SubCharacterDisp *)scp;

    if (scp == 0) {
        return;
    }
    if (scp == D_00406598) {
        shCharacterSetPlayer(0);
    }
    if (scp_d->model_adr == 0) {
        clusterAddCount(shCharacterGetSkeltonNum(scp->kind));
    } else {
        clusterFreeList(scp->sk_top);
    }
    scp_d->anime.top = 0;
    shCh_ASC_Free(scp_d->work);
    scp_d->work = 0;
    ClusterAnimeDelete(scp_d->cluster_anime, *(void **)scp);
    shCharacterCutList(scp);
    scp->kind = 0;
    scp->id = 0;
    scp->sk_top = 0;
    scp->pre = 0;
    scp->next = 0;
    scp->function = 0;
    scp->enemy_p = 0;
    AddFreeList();
    D_0040659C--;
}
