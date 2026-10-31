/* CC: ee-gcc -O2 -G8 */
extern char D_01F23C00[];
extern char D_003B2090[];

void func_002B20C8(int a0, int a1) {
    *(int *)(a0 + 0) = D_01F23C00;
    *(int *)(a1 + 0) = D_003B2090;
}
