/* sh2gfw_Delete_GB_Tex (src/GFW/sh2gfw_read_process.c, beta debug symbols, exact) */
extern char D_00E56400[];
extern int D_00E754A0;
extern char D_00E75450[];
extern void sh2gfw_del_TexMAN(void *, int);
extern void sh2gfw_util_zeroq(void *, int);

void sh2gfw_Delete_GB_Tex(void) {
    sh2gfw_del_TexMAN((void *)D_00E56400, D_00E754A0);
    sh2gfw_util_zeroq((void *)D_00E75450, 0x6);
}
