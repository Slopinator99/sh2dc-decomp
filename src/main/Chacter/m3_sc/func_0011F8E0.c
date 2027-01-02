/* shCharacterDelete (src/Chacter/m3_sc.c, beta debug symbols, fill) */
#include "sub_character.h"
extern int D_00406598;
extern char D_0040659C;
int AddFreeList();
int shCharacterCutList();
int shCharacterSetPlayer();
int shCharacterGetSkeltonNum();
int clusterFreeList();
int clusterAddCount();
int ClusterAnimeDelete();
int shCh_ASC_Free();

void shCharacterDelete(int a0) {
    int s0;
    int t1;
    int c1;
    int t2;
    int t3;
    int c2;
    int c3;
    int t4;
    int c4;
    int t5;
    int c5;
    int t6;
    int t7;
    int c6;
    int c7;
    int c8;
    int t8;
    s0 = a0;
    if (a0 == 0) goto L0011F9B4;
    t1 = D_00406598;
    if (s0 != t1) goto L0011F914;
    c1 = shCharacterSetPlayer(0);
L0011F914:
    t2 = *(int *)(s0 + 808);
    if (t2 != 0) goto L0011F940;
    t3 = ((SubCharacter *)s0)->kind;
    c2 = shCharacterGetSkeltonNum(t3);
    c3 = clusterAddCount(c2);
    goto L0011F94C;
L0011F940:
    t4 = ((int)((SubCharacter *)s0)->sk_top);
    c4 = clusterFreeList(t4);
L0011F94C:
    *(int *)(s0 + 640) = 0;
    t5 = *(int *)(s0 + 800);
    c5 = shCh_ASC_Free(t5);
    *(int *)(s0 + 800) = 0;
    t6 = *(int *)(s0 + 784);
    t7 = *(int *)(s0);
    c6 = ClusterAnimeDelete(t6, t7);
    c7 = shCharacterCutList(s0);
    ((SubCharacter *)s0)->kind = 0;
    ((SubCharacter *)s0)->id = 0;
    *(int *)&((SubCharacter *)s0)->sk_top = 0;
    *(int *)&((SubCharacter *)s0)->pre = 0;
    *(int *)&((SubCharacter *)s0)->next = 0;
    *(int *)&((SubCharacter *)s0)->function = 0;
    *(int *)&((SubCharacter *)s0)->enemy_p = 0;
    c8 = AddFreeList();
    t8 = D_0040659C;
    D_0040659C = (t8 + -1);
L0011F9B4:
    return;
}
