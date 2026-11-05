/* sh2gfw_GetStencilFBP (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0xC];
    int wC;
} S;

int sh2gfw_GetStencilFBP(S *a0) {
    return *(unsigned short *)((char *)a0 + a0->wC * 720 + 0x930) & 0x1FF;
}
