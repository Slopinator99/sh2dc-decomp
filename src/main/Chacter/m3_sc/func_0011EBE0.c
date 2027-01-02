/* SCSetModel (src/Chacter/m3_sc.c, beta debug symbols, gap) */
typedef struct S {
    int f0;
    char pad0[0xA0 - 4];
    int fA0;
    char pad1[0x280 - 0xA4];
    int f280;
    char pad2[0x314 - 0x284];
    int f314;
    int f318;
    int f31C;
    int f320;
} S;

int Model3NSkeletons(int);
int Model3SkeletonStructure(int);
int clusterAllocList(int, int);
void shCharacterAnimeSetSkelton(void *, int);
int Model3WorkSize(int);
int shCh_ASC_Malloc(int);
void Model3InitWork(int, int);
void shCharacterSetClusterAnimeWork(void *, int);

void SCSetModel(S *a0, int a1) {
    if (a1 != 0) {
        if (a0->f280 == 0) {
            int s0 = Model3NSkeletons(a1);
            int v = Model3SkeletonStructure(a1);

            shCharacterAnimeSetSkelton(&a0->f280, clusterAllocList(s0, v));
            a0->fA0 = a0->f280;
        }
        a0->f320 = shCh_ASC_Malloc(Model3WorkSize(a1));
        Model3InitWork(a1, a0->f320);
    }
    a0->f314 = a1;
    a0->f318 = a1;
    a0->f31C = a1;
    shCharacterSetClusterAnimeWork(a0, a0->f0);
}
