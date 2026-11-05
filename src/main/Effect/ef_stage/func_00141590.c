/* DrawGunSmoke (src/Effect/ef_stage.c, beta debug symbols, fill) */
int EFCTCutEffectTask();
int EFCTNextFrame();
int EFCTTinyThreeDWork();
int DrawPrimitive();
int ClipEffectObject();
int SetGunSmokeObjectPos();
int EFCTDecreaseAlpha();

void DrawGunSmoke(int a0) {
    int s0;
    int t1;
    int c1;
    int t2;
    int c2;
    int t3;
    int c3;
    int t4;
    int c4;
    int t5;
    int c5;
    int t6;
    int c6;
    int t7;
    int t8;
    int t9;
    int c7;
    s0 = a0;
    if (a0 == 0) goto L00141618;
    t1 = *(int *)(s0 + 20);
    c1 = EFCTNextFrame(t1, 0);
    t2 = *(int *)(s0 + 20);
    c2 = SetGunSmokeObjectPos(t2);
    t3 = *(int *)(s0 + 20);
    c3 = EFCTTinyThreeDWork(t3);
    t4 = *(int *)(s0 + 20);
    c4 = EFCTDecreaseAlpha(t4);
    t5 = *(int *)(s0 + 20);
    c5 = ClipEffectObject(t5);
    t6 = *(int *)(s0 + 20);
    c6 = DrawPrimitive(t6);
    t7 = *(int *)(s0 + 20);
    t8 = *(int *)(t7 + 88);
    t9 = *(unsigned char *)(t8 + 17);
    if (t9 != 2) goto L00141618;
    c7 = EFCTCutEffectTask(s0);
L00141618:
    return;
}
