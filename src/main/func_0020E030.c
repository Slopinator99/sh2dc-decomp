/* maria_anim_set_all (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */
extern int pmaria_sub_status_flag;
int shCharacterGetAnimeAdrForPlay();
int shCharacterAnimeSet();

void maria_anim_set_all(int a0, int a1) {
    int r1;
    
    r1 = shCharacterGetAnimeAdrForPlay(pmaria_sub_status_flag);
    shCharacterAnimeSet(pmaria_sub_status_flag, 0, a1, a0, r1);
}
