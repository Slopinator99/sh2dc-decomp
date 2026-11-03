void readBufCreate(char *a0) {
    int *p = (int *)(a0 + 0x50000);

    p[1] = 0;
    p[0] = 0;
    p[2] = 0x50000;
}
