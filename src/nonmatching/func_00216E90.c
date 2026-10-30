int func_00216E90(char *a0) {
    int r = 1;
    int i;

    for (i = 0; i < 16; i++) {
        int o = i * 80;

        if (*(int *)(a0 + o + 0x50) == 1) {
            r = 0;
        }
    }
    return r;
}
