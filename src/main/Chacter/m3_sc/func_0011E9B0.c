/* shCharacterNeckAngleExec (src/Chacter/m3_sc.c, beta debug symbols, exact) */
void shCharacterAnimePartsControl();

int shCharacterNeckAngleExec(char *a0) {
    char *p = *(char **)a0;

    while (p != 0) {
        if (*(int *)(p + 0xE4) == 0) {
            shCharacterAnimePartsControl(a0, p, a0 + 0x40);
        }
        p = *(char **)p;
    }
    return 0;
}
