/* IsFinishSmoke (src/Effect/ef_smoke.c, beta debug symbols, exact) */
int IsFinishSmoke(char *a0) {
    int r = 1;
    int i;

    for (i = 0; i < 16; i++) {
        int o = i * 80;

        if (*(int *)(o + (int)a0 + 0x50) == 1) {
            r = 0;
        }
    }
    return r;
}
