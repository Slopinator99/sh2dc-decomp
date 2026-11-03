/* enSetAnimeCount (src/Enemy/en_common.c, beta debug symbols, exact) */
char *shCharacterAnimeGetInfo();

void enSetAnimeCount(char *a0, int a1) {
    char *v = shCharacterAnimeGetInfo(*(int *)(a0 + 0x20));
    int a = *(unsigned short *)(v + 2);

    *(int *)(a0 + 0x10) |= 0x80;
    *(int *)(a0 + 0x18) = (a1 * (a * 2400)) >> 12;
}
