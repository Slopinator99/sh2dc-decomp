/* SeChange3Dto2D (src/sound/sh_sound.c, beta debug symbols, exact) */
extern int D_002E1F10[];
extern int D_002E1F14[];

int SeChange3Dto2D(int a0) {
    int i;

    if (a0 < 0x9C40) {
        return a0;
    }
    for (i = 0; D_002E1F14[i * 3] != 0; i++) {
        if (a0 == D_002E1F14[i * 3]) {
            return D_002E1F10[i * 3];
        }
    }
    return 0;
}
