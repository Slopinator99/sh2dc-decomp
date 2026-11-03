/* enMKNAnimeReset (src/Enemy/en_mkn.c, beta debug symbols, fill) */
extern char D_002D3660[];
int func_00149FE0();
int func_0014A0C0();
int func_0015C140();

void func_0015BA90(int a0, int a1) {
    int s0;
    int s1;
    int t1;
    int c1;
    int t2;
    int c2;
    int c3;
    s1 = a0;
    s0 = a1;
    if (a1 < 0) goto L0015BB18;
    if (s0 != 28) goto L0015BAE4;
    t1 = *(unsigned short *)((D_002D3660 + (s0 << 2)));
    c1 = func_0014A0C0(a0, a1, t1, 0);
    goto L0015BB18;
L0015BAE4:
    t2 = *(unsigned short *)((D_002D3660 + (s0 << 2)));
    c2 = func_00149FE0(a0, a1, t2);
    if (s0 != 2) goto L0015BB18;
    c3 = func_0015C140(s1);
L0015BB18:
    return;
}
