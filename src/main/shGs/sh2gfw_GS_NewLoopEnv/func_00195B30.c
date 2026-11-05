/* sh2gfw_GetTexTBP0 (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0xC];
    int wC;
} S;

int sh2gfw_GetTexTBP0(S *a0, int a1) {
    int i = (a1 + a0->wC * 8) * 4;

    return *(int *)(i + (int)a0 + 0x34);
}
