/* boat_anim_set_all (src/Chacter/m3_boat.c, beta debug symbols, align) */
extern int D_0120D710;
int shCharacterGetAnimeAdrForPlay();
int shCharacterAnimeSet();

void boat_anim_set_all(int a0, int a1) {
    int r1;
    
    r1 = shCharacterGetAnimeAdrForPlay(D_0120D710);
    shCharacterAnimeSet(D_0120D710, 0, a1, a0, r1);
}
