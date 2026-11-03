/* bot_st_set (src/Chacter/m3_boat.c, beta debug symbols, exact) */


void bot_st_set(int a0, int a1) {
    *(char *)(a1 + 5) = *(char *)(a1 + 4);
    *(char *)(a1 + 4) = a0;
}
