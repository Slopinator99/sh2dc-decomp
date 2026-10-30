int func_00281F90(char *a0, int *a1) {
    int a = *(int *)(a0 + 0x50004);
    int b = *(int *)(a0 + 0x50000);

    if (a != 0) {
        int c = *(int *)(a0 + 0x50008);
        *a1 = (int)(a0 + (c + (b - a)) % c);
    }
    return *(int *)(a0 + 0x50004);
}
