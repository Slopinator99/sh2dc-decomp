/* sh2gfw_StartShadowFilter (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0xC];
    int wC;
} S;

void sh2gfw_setREF_TEXFLUSH(void);
void sh2gfw_setREF_gsctl(char *);

void sh2gfw_StartShadowFilter(S *a0, int a1) {
    sh2gfw_setREF_TEXFLUSH();
    sh2gfw_setREF_gsctl((char *)a0 + (a1 + a0->wC * 2) * 192 + 0x1190);
    sh2gfw_setREF_TEXFLUSH();
}
