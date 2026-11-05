/* sh2gfw_GetNowDispFBP (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0xC];
    int wC;
} S;

int sh2gfw_GetNowDispFBP(S *a0) {
    return *(unsigned short *)((char *)a0 + a0->wC * 40 + 0xD0) & 0x1FF;
}
