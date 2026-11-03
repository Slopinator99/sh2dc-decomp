/* enMultColor (src/Enemy/en_effect.c, beta debug symbols, exact) */
unsigned int func_00152B80(unsigned int c, unsigned int s) {
    unsigned int a = ((c & 0xFF) * s) >> 7;
    unsigned int b = (((c >> 8) & 0xFF) * s) >> 7;
    unsigned int g = (((c >> 16) & 0xFF) * s) >> 7;
    unsigned int r = (((c >> 24) & 0xFF) * s) >> 7;

    return a | (b << 8) | (g << 16) | (r << 24);
}
