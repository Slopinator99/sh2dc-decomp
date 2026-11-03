/* james_anim_set (src/Chacter/m3_play.c, beta debug symbols, align) */
extern int D_003FF780;
int shCharacterGetAnimeAdrForPlay();
void shCharacterAnimeSet();

void james_anim_set(int a0, int a1, int a2) {
    int v = shCharacterGetAnimeAdrForPlay(D_003FF780);

    shCharacterAnimeSet(D_003FF780, a1, a2, a0, v);
}
