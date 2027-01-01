/* CFLAGS: -O2,p */
/* shCharacterHumanMRYAnimeSet (src/Chacter/m3_mary.c, beta debug symbols, exact) */
typedef struct { int v[3]; } Ent12;
void SCAnimeTypeSwitch(int, int);
short shCharacterGetModelID(int);
int shCharacterGetAnimeAdrForDrama(int, int);
int shCharacterGetClusterAnimeAdr(int);
void shCharacterClusterAnimeSet(int, int);
void shCharacterAnimeSet(int, int, signed char, Ent12 *, int);
extern Ent12 D_003C8640[];
extern int D_00372F00[];
extern int D_00372F60[];

int shCharacterHumanMRYAnimeSet(int arg0, int arg1) {
    Ent12 *e;
    int i;

    SCAnimeTypeSwitch(arg0, 0);
    if (shCharacterGetModelID(arg0) == 0x109) {
        i = arg1 - 0xFA0;
        e = &D_003C8640[i];
        shCharacterAnimeSet(arg0, 0, 2, e, D_00372F00[arg1] + shCharacterGetAnimeAdrForDrama(arg0, i));
        shCharacterClusterAnimeSet(arg0, D_00372F60[arg1] + shCharacterGetClusterAnimeAdr(arg0));
        return 0;
    }
    return -1;
}
