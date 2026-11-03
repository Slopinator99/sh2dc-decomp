/* ClusterAnimeDelete (src/Chacter_Draw/clani.c, beta debug symbols, exact) */
extern char D_00450080[];
void func_00298670();

void ClusterAnimeDelete(unsigned char *a0, int a1) {
    if (a0 != 0 && a0[4] != 0) {
        func_00298670(D_00450080 + a1 * 80, 0, 0x50);
    }
}
