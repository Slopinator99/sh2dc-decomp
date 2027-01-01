typedef struct { int a[3]; } T3;
extern T3 D_002DF870;
void sh2gfw_setREF_TEXFLUSH(void);
void sh2gfw_setREF_gsctl(char *);
int sh2gfw_RotateNext2(char *a0) {
    T3 t = D_002DF870;
    sh2gfw_setREF_TEXFLUSH();
    sh2gfw_setREF_gsctl(a0 + t.a[*(int *)(a0 + 0xC)] * 0x2A0 + 0x280);
    return *(int *)(a0 + 0xC);
}
