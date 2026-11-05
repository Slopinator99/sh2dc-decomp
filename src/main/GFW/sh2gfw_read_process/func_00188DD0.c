/* sh2gfw_Set_TR_Tex (src/GFW/sh2gfw_read_process.c, beta debug symbols, exact) */
extern char Area_Data_Man[];
extern void sh2gfw_util_zeroq(void *, int);
extern void sh2gfw_Set_TrTex(int);

void sh2gfw_Set_TR_Tex(int p0) {
    sh2gfw_util_zeroq((void *)Area_Data_Man, 0x25);
    sh2gfw_Set_TrTex(p0);
}
