/* james_anim_set_all (src/Chacter/m3_play.c, beta debug symbols, align) */
extern int D_003FF780;
int shCharacterGetAnimeAdrForPlay();
int shCharacterAnimeSet();

void james_anim_set_all(int a0, int a1) {
    int r1;
    int r3;
    
    r1 = shCharacterGetAnimeAdrForPlay(D_003FF780);
    shCharacterAnimeSet(D_003FF780, 2, a1, a0, r1);
    r3 = shCharacterGetAnimeAdrForPlay(D_003FF780);
    shCharacterAnimeSet(D_003FF780, 1, a1, a0, r3);
}
