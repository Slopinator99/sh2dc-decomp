/* mkcntpacket (src/movie/pss_cscvu1.c, beta debug symbols, exact) */
int sceVif1PkCnt();
int sceVif1PkAddData();

void mkcntpacket(int a0, int a1, int a2) {
    sceVif1PkCnt(a0, 0);
    sceVif1PkAddData(a0, a1);
    sceVif1PkAddData(a0, a2);
}
