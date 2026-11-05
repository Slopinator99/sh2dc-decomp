/* DrawSparks (src/Effect/ef_sparks.c, beta debug symbols, gap) */
int EFCTThreeDWork();
int DrawPrimitive();
int ClipEffectObject2();
int CountSparksLifeTimer();
int RenewSparksRGBA();
int MoveSparks();

void DrawSparks(int a0) {
    int s0;
    int c1;
    int c2;
    int c3;
    int c4;
    int c5;
    int c6;
    s0 = a0;
    if (a0 == 0) goto L0021BC7C;
    c1 = CountSparksLifeTimer();
    c2 = MoveSparks(s0);
    c3 = RenewSparksRGBA(s0);
    c4 = EFCTThreeDWork(s0);
    c5 = ClipEffectObject2(s0);
    c6 = DrawPrimitive(s0);
L0021BC7C:
    return;
}
