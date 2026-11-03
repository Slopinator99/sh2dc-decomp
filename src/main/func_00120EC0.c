/* shCharacterPlayerModelToPlayable (src/Chacter/m3_sc.c, beta debug symbols, exact) */
int *shCharacterGetSubCharacter();
void SCAnimeTypeSwitch();

void shCharacterPlayerModelToPlayable(void) {
    int *p = shCharacterGetSubCharacter(0x100, -1);

    if (p == 0) {
        p = shCharacterGetSubCharacter(0x101, -1);
    }
    if (p != 0) {
        p[5] = 0;
        SCAnimeTypeSwitch(p, 1);
    }
}
