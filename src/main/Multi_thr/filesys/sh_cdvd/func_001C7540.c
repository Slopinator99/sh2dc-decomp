/* shCdInitR (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
int shCdInit();

void shCdInitR(int a0, int a1) {
    while (shCdInit(a0, a1) == 0) {
    }
}
