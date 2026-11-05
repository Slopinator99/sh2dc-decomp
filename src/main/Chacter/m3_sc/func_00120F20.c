/* shCharacterMariaModelToDrama (src/Chacter/m3_sc.c, beta debug symbols, exact) */
int *shCharacterGetSubCharacter(int, int);
void SCAnimeTypeSwitch(int *, int);

void shCharacterMariaModelToDrama(void) {
    int *p = shCharacterGetSubCharacter(0x105, -1);

    if (p != 0) {
        SCAnimeTypeSwitch(p, 0);
    }
}
