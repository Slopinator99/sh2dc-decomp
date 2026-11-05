/* PlayerSetAttackWithWalkIsOk (src/Chacter/m3_play_common.c, beta debug symbols, exact) */
extern unsigned char D_003FF7F0;
extern int D_003FF814;
extern unsigned char D_003FFCB2;
extern char D_003FFCB5;
int l_anime_flg_on();

void PlayerSetAttackWithWalkIsOk(void) {
    int a0;
    int t1;
    int c1;
    int t2;
    int t3;
    t1 = D_003FF7F0;
    a0 = t1;
    if (t1 == 28) goto L00201C88;
    if (a0 != 26) goto L00201CD8;
L00201C88:
    c1 = l_anime_flg_on(2);
    if (c1 != 0) goto L00201CD8;
    t2 = D_003FF814;
    if ((t2 & 16) == 0) goto L00201CD8;
    t3 = D_003FFCB2;
    if (!((t3 < 4))) goto L00201CD8;
    D_003FFCB5 = 1;
    goto L00201CE0;
L00201CD8:
    D_003FFCB5 = 0;
L00201CE0:
    return;
}
