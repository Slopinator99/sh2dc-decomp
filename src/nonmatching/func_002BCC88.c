/* CC: ee-gcc -O2 -G8 */


void func_002BCC88(int a0) {
    *(int *)(a0 + 12) = 0;
    *(int *)(*(int *)(a0 + 12) + 0) = (*(int *)(*(int *)(a0 + 12)) + ((unsigned)(((*(int *)(a0) + -4) - *(int *)(a0 + 12)) >> 2) >> 2));
}
