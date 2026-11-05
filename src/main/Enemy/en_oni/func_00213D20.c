/* enONIGetSpeed (src/Enemy/en_oni.c, beta debug symbols, align) */
float enONIGetSpeed(float *a0) {
    return 0.25f + 0.75f * (a0[20] / a0[21]);
}
