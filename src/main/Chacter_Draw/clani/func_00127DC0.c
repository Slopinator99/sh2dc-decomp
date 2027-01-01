/* ClusterAnimeDelete (src/Chacter_Draw/clani.c, beta debug symbols, exact) */
extern char D_00450080[];
void memset();

void ClusterAnimeDelete(unsigned char *a0, int a1) {
    if (a0 != 0 && a0[4] != 0) {
        memset(D_00450080 + a1 * 80, 0, 0x50);
    }
}
