/* shCharacterPlayerModelToDrama (src/Chacter/m3_sc.c, beta debug symbols, exact) */
int *shCharacterGetSubCharacter(int, int);
void SCAnimeTypeSwitch(int *, int);

void shCharacterPlayerModelToDrama(void) {
    int *p = shCharacterGetSubCharacter(0x100, -1);

    if (p == 0) {
        p = shCharacterGetSubCharacter(0x101, -1);
    }
    if (p != 0) {
        SCAnimeTypeSwitch(p, 0);
    }
}
