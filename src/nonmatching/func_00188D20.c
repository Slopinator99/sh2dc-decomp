extern char D_00E75450[];
extern char D_00E56400[];
extern void sh2gfw_util_zeroq(void *, int);
extern void sh2gfw_Process_AREAtoMAN(int, void *, void *);

void sh2gfw_Set_GB_Tex(int p0) {
    char *a;
    char *b;

    sh2gfw_util_zeroq(D_00E75450, 6);
    a = D_00E75450;
    b = D_00E56400;
    sh2gfw_Process_AREAtoMAN(p0, a, b);
}
