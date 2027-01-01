/* CFLAGS: -O2,p */
#include "version.h"
typedef struct S {
    char pad[0x280];
    int f280;
    char pad2[0x310 - 0x284];
    int f310;
} S;

typedef struct E {
    int a, b, c;
} E;

extern E D_003BF6F0[];
extern int D_002CF0F0[];
extern int D_002CF1A0[];

void SCAnimeTypeSwitch(S *, int);
int shCharacterGetModelID(S *);
int shCharacterGetAnimeAdrForDrama(S *, int);
int shCharacterGetClusterAnimeAdr(S *);
void shCharacterAnimeSet(S *, int, int, void *, int);
void shCharacterClusterAnimeSet(S *, int);
void shCharacterDramaAnimeExecMain(void *);
void ClusterAnimeExec(int, void *, void *);

int shCharacterHumanLAUAnimeSet(S *a0, int a1) {
    E *p;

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
