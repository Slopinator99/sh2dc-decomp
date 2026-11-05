/* enAnimeReverse (src/Enemy/en_common.c, beta debug symbols, exact) */
char *shCharacterAnimeGetInfo();

void enAnimeReverse(char *a0) {
    char *v = shCharacterAnimeGetInfo(*(int *)(a0 + 0x20));
    short h = *(short *)(a0 + 0xC);

    if (h > 0) {
        *(short *)(a0 + 0xC) = -h;
        if (*(int *)(a0 + 0x14) == 0) {
            *(int *)(a0 + 0x14) = *(unsigned short *)(v + 2) * 2400;
        }
    }
}
