/* audioDecCreate (src/movie/pss_audiodec.c, beta debug symbols, gap) */


int audioDecCreate(int a0, int a1, int a2, int a3) {
    *(int *)(a0 + 0) = 0;
    *(int *)(a0 + 44) = 0;
    *(int *)(a0 + 48) = a1;
    *(int *)(a0 + 52) = 0;
    *(int *)(a0 + 56) = 0;
    *(int *)(a0 + 60) = a2;
    *(int *)(a0 + 64) = 0;
    *(int *)(a0 + 84) = 0;
    *(int *)(a0 + 72) = a3;
    *(int *)(a0 + 76) = 0;
    *(int *)(a0 + 80) = 0;
    return 1;
}
