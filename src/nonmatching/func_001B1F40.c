float func_001B1F40(char *a0) {
    int i;
    char *q;
    int s;
    int e;
    int m;

    i = 0;
    q = (char *)&i;
    q[0] = a0[0];
    q[1] = a0[1];
    s = (i >> 15) & 1;
    e = (i >> 10) & 0x1F;
    m = i & 0x3FF;
    i = (s << 31) | ((e + 0x70) << 23) | (m << 13);
    return *(float *)q;
}
