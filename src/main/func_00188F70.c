/* sh2gfw_Delete_BlockLocal (src/GFW/sh2gfw_read_process.c, beta debug symbols, exact) */
extern char D_00E82D80[];
extern char D_00E56400[];
void sh2gfw_Free_BlockLocalTex();
void sh2gfw_util_zeroq();

void sh2gfw_Delete_BlockLocal(int a0) {
    char *s = D_00E82D80 + a0 * 0xC90;

    sh2gfw_Free_BlockLocalTex(D_00E56400, s);
    sh2gfw_util_zeroq(s, 0xC9);
}
