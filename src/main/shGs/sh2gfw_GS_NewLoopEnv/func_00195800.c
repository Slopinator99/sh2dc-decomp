/* sh2gfw_GetFilterFBP (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0xC];
    int wC;
} S;

int sh2gfw_GetFilterFBP(S *a0, int a1) {
    int i = (a1 + a0->wC * 2) * 192;

    return *(int *)(i + (int)a0 + 0x11A0) & 0x1FF;
}
