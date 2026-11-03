/* sh2shd_Draw_ShadowChar (src/sh2shd/sh2shd_shadow_model.c, beta debug symbols, fill) */
extern void sh2shd_add_char(int, int, int, int, int, int);

void sh2shd_Draw_ShadowChar(int p0, int p1, int p2, int p3, int p4, int p5, int p6, int p7) {
    sh2shd_add_char(p0, p1, p4, p5, p6, p7);
}
