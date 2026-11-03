extern int D_004C1280[];

char *sh2gfw_Get_ShadowLightPointer(void) {
    int i = D_004C1280[0] - 1;

    if (i < 0) {
        return 0;
    }
    return (char *)&D_004C1280[i * 4 + 1];
}
