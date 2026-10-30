int func_001AF010(float x, float c, float r) {
    if (x < c - r) {
        return 0;
    }
    return !(x > c + r);
}
