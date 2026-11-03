extern char D_003C1220[];
extern int D_002CC6C0[];

int shCharacterGetModelID(void *);
void SCAnimeTypeSwitch(void *, int);
int shCharacterGetAnimeAdrForDrama(void *);
void shCharacterAnimeSet(void *, int, int, void *, int);

int shCharacterEnemySCUAnimeSet(void *a0, int a1) {
    char *p;

    if ((short)shCharacterGetModelID(a0) == 0x200) {
        SCAnimeTypeSwitch(a0, 0);
        p = D_003C1220 + (a1 - 0x1770) * 12;
        shCharacterAnimeSet(a0, 0, 2, p, D_002CC6C0[a1] + shCharacterGetAnimeAdrForDrama(a0));
        return 0;
    }
    return -1;
}
