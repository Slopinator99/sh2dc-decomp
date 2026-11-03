/* enSetTransN (src/Enemy/en_common.c, beta debug symbols, exact) */
void enGetSkeletonVector();

void enSetTransN(char *a0, int a1) {
    float v[4];

    enGetSkeletonVector(v, a0, a1);
    *(float *)(a0 + 0x64) = v[0];
    *(float *)(a0 + 0x68) = v[2];
}
