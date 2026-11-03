/* shCharacterAnimeSpeedAddY_ (src/Chacter/m3_sc.c, beta debug symbols, exact) */
void shCharacterAnimeSpeedAddY_(char *a0, int a1, short a2) {
    char *a = a0 + 0x280;
    char *b = a0 + 0x1F0;

    switch (a1) {
    case 0:
        *(short *)(a + 0x26) = a2;
        *(short *)(b + 0x26) = a2;
        break;
    case 2:
        *(short *)(a + 0x26) = a2;
        break;
    case 1:
        *(short *)(b + 0x26) = a2;
        break;
    }
}
