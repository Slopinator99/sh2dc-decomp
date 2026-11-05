/* DrawGunFire (src/Effect/ef_stage.c, beta debug symbols, fill) */
int EFCTCutEffectTask();
int EFCTNextFrame();
int EFCTThreeDWork();
int DrawPrimitive();
int ClipEffectObject();

void DrawGunFire(int a0) {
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
    int t6;
    int t7;
    int c5;
    s0 = a0;
    if (a0 == 0) goto L00141570;
    t1 = *(int *)(s0 + 20);
    c1 = EFCTNextFrame(t1, 0);
    t2 = *(int *)(s0 + 20);
    c2 = EFCTThreeDWork(t2);
    t3 = *(int *)(s0 + 20);
    c3 = ClipEffectObject(t3);
    t4 = *(int *)(s0 + 20);
    c4 = DrawPrimitive(t4);
    t5 = *(int *)(s0 + 20);
    t6 = *(int *)(t5 + 88);
    t7 = *(unsigned char *)(t6 + 17);
    if (t7 != 2) goto L00141570;
    c5 = EFCTCutEffectTask(s0);
L00141570:
    return;
}
