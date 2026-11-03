/* audioDecIsPreset (src/movie/pss_audiodec.c, beta debug symbols, exact) */
int audioDecIsPreset(int *a0) {
    return !(a0[0x15] < a0[0x12]);
}
