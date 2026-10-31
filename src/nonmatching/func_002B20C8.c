/* CC: ee-gcc -O2 -G8 */
extern volatile int D_01F23C00 __attribute__((section(".data")));
extern volatile char D_003B2090[] __attribute__((section(".data")));
extern volatile int D_003B2094 __attribute__((section(".data")));
extern volatile char D_01F22640[] __attribute__((section(".data")));

int func_002B20C8(int a0, int a1) {
    *(volatile int *)(a0 + 0) = D_01F23C00;
    *(volatile int *)(a1 + 0) = D_003B2090;
    D_01F23C00 = D_003B2094;
    return D_01F22640;
}
