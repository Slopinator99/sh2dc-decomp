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

extern E wall_pos[];
extern int D_002CFFA0[];
extern int D_002D0290[];

void SCAnimeTypeSwitch(S *, int);
int shCharacterGetModelID(S *);
int shCharacterGetAnimeAdrForDrama(S *, int);
int shCharacterGetClusterAnimeAdr(S *);
void shCharacterAnimeSet(S *, int, int, void *, int);
void shCharacterClusterAnimeSet(S *, int);
void shCharacterDramaAnimeExecMain(void *);
void ClusterAnimeExec(int, void *, void *);

int shCharacterHumanDJAMESAnimeSet(S *a0, int a1) {
    E *p;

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
