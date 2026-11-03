/* sh2gfw_Delete_TR_Tex (src/GFW/sh2gfw_read_process.c, beta debug symbols, exact) */
extern char D_00E56400[];
extern int D_00E82D78;
extern char Area_Data_Man[];
extern void sh2gfw_del_TexMAN(void *, int);
extern void sh2gfw_util_zeroq(void *, int);

void sh2gfw_Delete_TR_Tex(void) {
    sh2gfw_del_TexMAN((void *)D_00E56400, D_00E82D78);
    sh2gfw_util_zeroq((void *)Area_Data_Man, 0x25);
}
