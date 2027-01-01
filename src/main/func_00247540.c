unsigned rand();

int func_00247540(char *a0) {
    *(int *)(a0 + 0x14) = 0;
    *(short *)(a0 + 0x18) = rand() % 5;
    *(short *)(a0 + 0x1A) = 0;
    return 1;
}
