/* mar_main_st_set (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */


void mar_main_st_set(int a0, int a1) {
    *(char *)(a1 + 313) = *(char *)(a1 + 312);
    *(char *)(a1 + 312) = a0;
}
