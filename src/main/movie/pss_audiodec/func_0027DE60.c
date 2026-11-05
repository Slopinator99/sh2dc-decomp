/* audioDecReset (src/movie/pss_audiodec.c, beta debug symbols, exact) */
int audioDecPause();

void audioDecReset(int a0) {
    audioDecPause();
    *(int *)(a0 + 0) = 0;
    *(int *)(a0 + 44) = 0;
    *(int *)(a0 + 52) = 0;
    *(int *)(a0 + 56) = 0;
    *(int *)(a0 + 64) = 0;
    *(int *)(a0 + 84) = 0;
    *(int *)(a0 + 76) = 0;
    *(int *)(a0 + 80) = 0;
}
