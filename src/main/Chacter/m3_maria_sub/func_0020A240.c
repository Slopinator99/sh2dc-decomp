/* mar_sub_st_set (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */


void mar_sub_st_set(int a0, int a1) {
    *(char *)(a1 + 315) = *(char *)(a1 + 314);
    *(char *)(a1 + 314) = a0;
}
