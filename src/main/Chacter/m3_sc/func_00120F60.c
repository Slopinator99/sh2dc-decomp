/* shCharacterMariaModelToPlayable (src/Chacter/m3_sc.c, beta debug symbols, exact) */
int *shCharacterGetSubCharacter(int, int);
void SCAnimeTypeSwitch(int *, int);

void shCharacterMariaModelToPlayable(void) {
    int *p = shCharacterGetSubCharacter(0x105, -1);

    if (p != 0) {
        p[5] = 0;
        SCAnimeTypeSwitch(p, 1);
    }
}
