/* sh2gfw_RotateTBuff (src/shGs/sh2gfw_GS_NewLoopEnv.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0xC];
    int wC;
} S;

void sceGsPutDispEnv(char *);
void sh2gfw_setREF_gsctl(char *);
void sh2gfw_setREF_TEXFLUSH(void);

int sh2gfw_RotateTBuff(S *a0) {
    sceGsPutDispEnv((char *)a0 + a0->wC * 40 + 0xC0);
    sh2gfw_setREF_gsctl((char *)a0 + a0->wC * 672 + 0x140);
    sh2gfw_setREF_TEXFLUSH();
    return a0->wC;
}
