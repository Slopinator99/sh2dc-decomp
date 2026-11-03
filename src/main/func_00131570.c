/* sh2gfw_RemoveNoise_CharaTexture (src/Chacter_Draw/sh2gfw_Draw_Character.c, beta debug symbols, exact) */
int sh2gfw_Get_pMD();
int sh2gfw_Reset_TexBody();

void sh2gfw_RemoveNoise_CharaTexture(void) {
    int s0;
    int s1;
    int s2;
    int c1;
    int t1;
    int c2;
    int t2;
    c1 = sh2gfw_Get_pMD();
    s2 = c1;
    if (c1 == 0) goto L001315D0;
    s1 = *(int *)(s2 + 12);
    s0 = 0;
    goto L001315C0;
L001315A8:
    t1 = *(int *)(((s0 << 2) + s2) + 124);
    c2 = sh2gfw_Reset_TexBody(t1);
    s0 = (s0 + 1);
L001315C0:
    t2 = *(int *)(s1 + 8);
    if (((unsigned)s0 < (unsigned)t2)) goto L001315A8;
L001315D0:
    return;
}
