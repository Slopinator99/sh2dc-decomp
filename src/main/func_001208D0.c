/* shCharacterAnimePause_ (src/Chacter/m3_sc.c, beta debug symbols, exact) */
void shCharacterAnimePause_(char *a0, int a1) {
    char *a = a0 + 0x280;
    char *b = a0 + 0x1F0;

    switch (a1) {
    case 0:
        a[0x31] = -1;
        b[0x31] = -1;
        break;
    case 2:
        a[0x31] = -1;
        break;
    case 1:
        b[0x31] = -1;
        break;
    }
}
