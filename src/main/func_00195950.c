/* sh2gfw_ChangeClear_StencilBuf (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0xC];
    int wC;
} S;

void sh2gfw_ChangeClear_StencilBuf(S *a0, int a1, int a2, int a3, int a4) {
    int *p = (int *)((char *)a0 + a0->wC * 720);

    p[0xA40 / 4] = a1 | (a2 << 8) | (a3 << 16) | (a4 << 24);
}
