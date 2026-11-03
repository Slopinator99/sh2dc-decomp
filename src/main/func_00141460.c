/* DrawBloodPool (src/Effect/ef_stage.c, beta debug symbols, fill) */
int shCharacterGetSubCharacter();
int EFCTCutEffectTask();
int EFCTNextFrame();
int EFCTThreeDWork();
int DrawPrimitive();
int ClipEffectObject();
int SetBloodPoolObjectPos();

void DrawBloodPool(int a0) {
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
    int t7;
    int t8;
    int c6;
    int c7;
    s0 = a0;
    if (a0 == 0) goto L001414EC;
    t1 = *(int *)(s0 + 20);
    c1 = EFCTNextFrame(t1, 0);
    if (c1 != 1) goto L001414A0;
    t2 = *(int *)(s0 + 20);
    c2 = SetBloodPoolObjectPos(t2);
L001414A0:
    t3 = *(int *)(s0 + 20);
    c3 = EFCTThreeDWork(t3);
    t4 = *(int *)(s0 + 20);
    c4 = ClipEffectObject(t4);
    t5 = *(int *)(s0 + 20);
    c5 = DrawPrimitive(t5);
    t6 = *(int *)(s0 + 20);
    t7 = *(unsigned short *)(t6 + 80);
    t8 = *(short *)(t6 + 82);
    c6 = shCharacterGetSubCharacter(t7, t8);
    if (c6 != 0) goto L001414EC;
    c7 = EFCTCutEffectTask(s0);
L001414EC:
    return;
}
