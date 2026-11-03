/* GetSF (src/Chacter/anime.c, beta debug symbols, exact) */
float func_001000D0(unsigned short *a0) {
    unsigned short h = *a0;
    int s = (h >> 15) & 1;
    int m;
    int e;
    union {
        int i;
        float f;
    } u;

    e = (h >> 10) & 0x1F;
    m = h & 0x3FF;
    if (e + 0x70 == 0 && (m << 13) == 0) {
        return 0.0f;
    }
    u.i = (s << 31) | ((e + 0x70) << 23) | (m << 13);
    return u.f;
}
