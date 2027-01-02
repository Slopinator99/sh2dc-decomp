/* CFLAGS: -O2,p */


#include "Chacter/anime_types.h"
extern HumanAnimeRow D_003BF3E0[];
extern int D_002CD090[];
extern int D_002CD100[];

void SCAnimeTypeSwitch(HumanAnimeChara *, int);
int shCharacterGetModelID(HumanAnimeChara *);
int shCharacterGetAnimeAdrForDrama(HumanAnimeChara *, int);
int shCharacterGetClusterAnimeAdr(HumanAnimeChara *);
void shCharacterAnimeSet(HumanAnimeChara *, int, int, void *, int);
void shCharacterClusterAnimeSet(HumanAnimeChara *, int);
void shCharacterDramaAnimeExecMain(void *);
void ClusterAnimeExec(int, void *, void *);

int shCharacterHumanEDIAnimeSet(HumanAnimeChara *a0, int a1) {
    HumanAnimeRow *p;

    SCAnimeTypeSwitch(a0, 0);
    if ((short)shCharacterGetModelID(a0) == 0x108) {
        int k = a1 - 0x1194;

        p = &D_003BF3E0[k];
        shCharacterAnimeSet(a0, 0, 2, p, D_002CD090[a1] + shCharacterGetAnimeAdrForDrama(a0, k));
        shCharacterClusterAnimeSet(a0, D_002CD100[a1] + shCharacterGetClusterAnimeAdr(a0));
        shCharacterDramaAnimeExecMain(&a0->f280);
        {
            int t = a0->f310;

            ClusterAnimeExec(t, &a0->f280, a0);
        }
        return 0;
    }
    return -1;
}
