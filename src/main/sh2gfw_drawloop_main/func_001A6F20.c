/* DrawLopp_Post (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
extern int D_002D6ED0;
extern int fog_check;
extern char D_002D4AA0[];
extern int D_002D6ED4;
int d1sSync();
int d2sSync();
int sh2gfw_InclimentLoopCounter();
int shSyncVStart();

void DrawLopp_Post(void) {
    int c1;
    int c2;
    int t1;
    int c3;
    int c4;
    int c5;
    int t2;
    int c6;
    int t3;
    c1 = d2sSync(0, -1);
    c2 = d1sSync(0, -1);
    t1 = D_002D6ED0;
    if (t1 != 0) goto L001A6F78;
    c3 = shSyncVStart(0);
    c4 = shSyncVStart(0);
    goto L001A6F84;
L001A6F78:
    c5 = shSyncVStart(0);
L001A6F84:
    t2 = fog_check;
    fog_check = (t2 + 1);
    c6 = sh2gfw_InclimentLoopCounter(D_002D4AA0);
    t3 = D_002D6ED0;
    D_002D6ED4 = t3;
    return;
}
