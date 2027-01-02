/* CFLAGS: -O2,p */
#include "version.h"
#include "Chacter/anime_types.h"


extern HumanAnimeRow D_003BF6F0[];
extern int D_002CF0F0[];
extern int D_002CF1A0[];

void SCAnimeTypeSwitch(HumanAnimeChara *, int);
int shCharacterGetModelID(HumanAnimeChara *);
int shCharacterGetAnimeAdrForDrama(HumanAnimeChara *, int);
int shCharacterGetClusterAnimeAdr(HumanAnimeChara *);
void shCharacterAnimeSet(HumanAnimeChara *, int, int, void *, int);
void shCharacterClusterAnimeSet(HumanAnimeChara *, int);
void shCharacterDramaAnimeExecMain(void *);
void ClusterAnimeExec(int, void *, void *);

int shCharacterHumanLAUAnimeSet(HumanAnimeChara *a0, int a1) {
    HumanAnimeRow *p;

    SCAnimeTypeSwitch(a0, 0);
    if ((short)shCharacterGetModelID(a0) == 0x104) {
        int k = a1 - 0x9C4;

        p = &D_003BF6F0[k];
        shCharacterAnimeSet(a0, 0, 2, p, D_002CF0F0[a1] + shCharacterGetAnimeAdrForDrama(a0, k));
        shCharacterClusterAnimeSet(a0, D_002CF1A0[a1] + shCharacterGetClusterAnimeAdr(a0));
#if !defined(VERSION_2001) || defined(VERSION_PAL)
        shCharacterDramaAnimeExecMain(&a0->f280);
        {
            int t = a0->f310;

            ClusterAnimeExec(t, &a0->f280, a0);
        }
#endif
        return 0;
    }
    return -1;
}
