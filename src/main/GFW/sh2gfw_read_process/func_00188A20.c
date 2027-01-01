void sh2gfw_del_TexMAN(int, int);
void sh2gfw_Free_BlockLocalTex(int a0, char *a1) {
    int i;
    int *t = (int *)(a1 + 0x990);
    for (i = 1; i <= *(short *)(a1 + 0x984); i++) {
        int *p = t + i;
        sh2gfw_del_TexMAN(a0, *p);
        *p = 0;
    }
}
