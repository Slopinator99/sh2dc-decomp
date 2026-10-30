extern int D_004C1280[];

char *func_00132580(void) {
    int i = D_004C1280[0] - 1;

    if (i < 0) {
        return 0;
    }
    return (char *)&D_004C1280[i * 4 + 1];
}
