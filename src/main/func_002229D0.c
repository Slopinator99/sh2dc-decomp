/* CFLAGS: -O2,p */
/* AnimeSet variant (same shape as shCharacterHumanMRYAnimeSet) */
typedef struct { int v[3]; } Ent12;
short shCharacterGetModelID(int);
int shCharacterGetAnimeAdrForDrama(int, int);
int shCharacterGetClusterAnimeAdr(int);
void shCharacterClusterAnimeSet(int, int);
void shCharacterAnimeSet(int, int, signed char, Ent12 *, int);
extern Ent12 D_003C8770[];
extern int D_00372E30[];
extern int D_00372E60[];

int func_002229D0(int arg0, int arg1) {
    Ent12 *e;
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
