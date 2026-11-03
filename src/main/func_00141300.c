/* DrawBloodSpray (src/Effect/ef_stage.c, beta debug symbols, fill) */
int EFCTCutEffectTask();
int EFCTNextFrame();
int EFCTTinyThreeDWork();
int DrawPrimitive();
int ClipEffectObject();
int SetBloodSprayGravityParam();
int SetBloodSprayObjectPos();
int SetBloodSpraySTValue();

void DrawBloodSpray(int a0) {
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
    int c7;
    int t8;
    int t9;
    int t10;
    int c8;
    s0 = a0;
    if (a0 == 0) goto L001413A0;
    t1 = *(int *)(s0 + 20);
    c1 = EFCTNextFrame(t1, 0);
    if (c1 != 1) goto L00141340;
    t2 = *(int *)(s0 + 20);
    c2 = SetBloodSprayObjectPos(t2);
L00141340:
    t3 = *(int *)(s0 + 20);
    c3 = SetBloodSprayGravityParam(t3);
    t4 = *(int *)(s0 + 20);
    c4 = EFCTTinyThreeDWork(t4);
    t5 = *(int *)(s0 + 20);
    c5 = ClipEffectObject(t5);
    t6 = *(int *)(s0 + 20);
    c6 = SetBloodSpraySTValue(t6);
    t7 = *(int *)(s0 + 20);
    c7 = DrawPrimitive(t7);
    t8 = *(int *)(s0 + 20);
    t9 = *(int *)(t8 + 88);
    t10 = *(unsigned char *)(t9 + 17);
    if (t10 != 2) goto L001413A0;
    c8 = EFCTCutEffectTask(s0);
L001413A0:
    return;
}
