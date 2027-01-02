/* CFLAGS: -O2,p */
#include "version.h"
#include "Chacter/anime_types.h"


extern HumanAnimeRow wall_pos[];
extern int D_002CFFA0[];
extern int D_002D0290[];

void SCAnimeTypeSwitch(HumanAnimeChara *, int);
int shCharacterGetModelID(HumanAnimeChara *);
int shCharacterGetAnimeAdrForDrama(HumanAnimeChara *, int);
int shCharacterGetClusterAnimeAdr(HumanAnimeChara *);
void shCharacterAnimeSet(HumanAnimeChara *, int, int, void *, int);
void shCharacterClusterAnimeSet(HumanAnimeChara *, int);
void shCharacterDramaAnimeExecMain(void *);
void ClusterAnimeExec(int, void *, void *);

int shCharacterHumanDJAMESAnimeSet(HumanAnimeChara *a0, int a1) {
    HumanAnimeRow *p;

    short m = shCharacterGetModelID(a0);

    if (m == 0x103 || m == 0x102) {
        int k = a1 - 0x3E8;

        p = &wall_pos[k];
        shCharacterAnimeSet(a0, 0, 2, p, D_002CFFA0[a1] + shCharacterGetAnimeAdrForDrama(a0, k));
        shCharacterClusterAnimeSet(a0, D_002D0290[a1] + shCharacterGetClusterAnimeAdr(a0));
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
