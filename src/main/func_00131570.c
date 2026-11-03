/* sh2gfw_RemoveNoise_CharaTexture (src/Chacter_Draw/sh2gfw_Draw_Character.c, beta debug symbols, exact) */
int func_001821B0();
int func_001857A0();

void func_00131570(void) {
    int s0;
    int s1;
    int s2;
    int c1;
    int t1;
    int c2;
    int t2;
    c1 = func_001821B0();
    s2 = c1;
    if (c1 == 0) goto L001315D0;
    s1 = *(int *)(s2 + 12);
    s0 = 0;
    goto L001315C0;
L001315A8:
    t1 = *(int *)(((s0 << 2) + s2) + 124);
    c2 = func_001857A0(t1);
    s0 = (s0 + 1);
L001315C0:
    t2 = *(int *)(s1 + 8);
    if (((unsigned)s0 < (unsigned)t2)) goto L001315A8;
L001315D0:
    return;
}
