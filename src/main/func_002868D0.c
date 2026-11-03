/* GameCalcRankSaveCount (src/Chacter/player_result.c, beta debug symbols, exact) */
extern unsigned short D_012361EA;

int GameCalcRankSaveCount(void) {
    int v0;
    int t1;
    t1 = D_012361EA;
    v0 = t1;
    if (!((t1 < 3))) goto L002868F0;
    v0 = 5;
    goto L0028693C;
L002868F0:
    if (!((v0 < 6))) goto L00286908;
    v0 = 4;
    goto L0028693C;
L00286908:
    if (!((v0 < 11))) goto L00286920;
    v0 = 3;
    goto L0028693C;
L00286920:
    if (!((v0 < 21))) goto L00286938;
    v0 = 2;
    goto L0028693C;
L00286938:
    v0 = (v0 < 31);
L0028693C:
    return v0;
}
