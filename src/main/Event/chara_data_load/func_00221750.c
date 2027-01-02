/* CFLAGS: -O2,p */
/* charaDataAlloc: a name of ours, the original name is not known */
/* chara_data_load.c: block allocator over the 8 KB-page use map (chara_data_use) */
extern unsigned char chara_data_use[0x400];
extern char *D_011F32C8;

char *charaDataAlloc(int size) {
    int i;
    int j;

    i = 0;
    while (i < 0x400) {
        j = 0;
        while (j < (size >> 13) && i + j < 0x400) {
            if ((&chara_data_use[i])[j] != 0) {
                break;
            }
            j++;
        }
        if (j == (size >> 13)) {
            break;
        }
        i += j;
        i++;
        asm { nop }
    }
    if (i >= 0x400) {
        return 0;
    }
    for (j = 0; j < (size >> 13); j++) {
        (&chara_data_use[i])[j] = 1;
    }
    return D_011F32C8 + ((i << 13) & ~0xF);
}
