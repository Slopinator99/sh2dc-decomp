/* Vcallback_test (src/sh2gfw_all_sysinit.c, beta debug symbols, align) */
extern int D_002D6ED0;
extern int D_002D6ED8;

int Vcallback_test(int a) {
    D_002D6ED0 = D_002D6ED0 + 1;
    D_002D6ED8 = D_002D6ED8 + 1;
    return a;
}
