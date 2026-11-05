/* Se3dPlayCheck (src/sound/sh_sound.c, beta debug symbols, align) */
typedef struct E {
    int key;
    char pad[0x2C];
} E;

extern E D_010F18F0[];

int Se3dPlayCheck(int a0) {
    int i;

    for (i = 0; i < 8; i++) {
        if (a0 == D_010F18F0[i].key) {
            return 1;
        }
    }
    return 0;
}
