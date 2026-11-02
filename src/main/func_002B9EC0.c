/* CC: ee-gcc -O1 -G0 */
void func_002B9EC0(char *a0, int a1, int a2, int a3) {
    char *p = *(char **)(a0 + 0x40);

    *(int *)(p + 0x9C) = a3;
    *(int *)(p + 0x94) = a1;
    *(int *)(p + 0x98) = a2;
}
