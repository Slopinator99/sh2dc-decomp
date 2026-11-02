/* CC: ee-gcc -O2 -G8 */


int func_002BA998(int a0, int a1, int a2) {
    *(int *)(a0 + 12) = (a1 >> 4);
    *(int *)(a0 + 16) = (a2 >> 4);
    *(int *)(a0 + 4) = a1;
    *(int *)(a0 + 8) = a2;
    return 1;
}
