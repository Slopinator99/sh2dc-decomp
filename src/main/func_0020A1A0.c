/* mar_flg_on (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */


void mar_flg_on(int a0, int a1) {
    *(int *)(a0 + 0) = (*(int *)(a0) | a1);
}
