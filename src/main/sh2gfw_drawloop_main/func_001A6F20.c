/* DrawLopp_Post (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */

extern int D_002D6ED0, D_002D6ED4;
extern int fog_check;
extern char D_002D4AA0[];
void d1sSync(int, int);
void d2sSync(int, int);
void shSyncVStart(int);
void sh2gfw_InclimentLoopCounter(void *);

void DrawLopp_Post(void) {
    d2sSync(0, -1);
    d1sSync(0, -1);
    if (D_002D6ED0 == 0) {
        shSyncVStart(0);
        shSyncVStart(0);
    } else {
        shSyncVStart(0);
    }
    fog_check++;
    sh2gfw_InclimentLoopCounter(D_002D4AA0);
    D_002D6ED4 = D_002D6ED0;
}
