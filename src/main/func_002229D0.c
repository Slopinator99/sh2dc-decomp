/* CFLAGS: -O2,p */
/* charaSetDramaAnime10A: a name of ours, the original name is not known */
/* AnimeSet variant (same shape as shCharacterHumanMRYAnimeSet) */
#include "sh2_types.h"
short shCharacterGetModelID(int);
int shCharacterGetAnimeAdrForDrama(int, int);
int shCharacterGetClusterAnimeAdr(int);
void shCharacterClusterAnimeSet(int, int);
void shCharacterAnimeSet(int, int, signed char, _AnimeInfo *, int);
extern _AnimeInfo D_003C8770[];
extern int D_00372E30[];
extern int D_00372E60[];

int charaSetDramaAnime10A(int arg0, int arg1) {
    _AnimeInfo *e;
    int i;

    if (shCharacterGetModelID(arg0) == 0x10A) {
        i = arg1 - 0x1004;
        e = &D_003C8770[i];
        shCharacterAnimeSet(arg0, 0, 2, e, D_00372E30[arg1] + shCharacterGetAnimeAdrForDrama(arg0, i));
        shCharacterClusterAnimeSet(arg0, D_00372E60[arg1] + shCharacterGetClusterAnimeAdr(arg0));
        return 0;
    }
    return -1;
}
