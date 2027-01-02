/* CFLAGS: -O2,p --orig-mfc1 */
#pragma fast_fptosi on
/* EvProgTrialEnd (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
int playerSetEventFlag4000();
int playerRequestEventAnime();
int evDrawCursorFade();
float shGetDT(void);
void shQzero(void *p, int n);
void PictureDraw(void *p);
extern int D_003FF780;
extern int ev_s_step;
extern int D_01137720;
extern volatile float D_01137700;
extern int D_01101B88;
extern int D_01101B8C;
extern int D_01101B90;
extern int D_01101B94;
extern int D_01101B98;
extern int D_01101B9C;

int EvProgTrialEnd(void) {
    volatile struct {
        int a;
        int b;
        int c;
        char pad0C[0x20];
        char x2C;
        char x2D;
        char x2E;
        unsigned char x2F;
        char x30;
        char x31;
        char x32;
        char x33;
        unsigned char x34;
        char pad35[0xB];
        short h40;
        short h42;
    } m;

    switch (D_01137720) {
    case 0:
        playerSetEventFlag4000(D_003FF780, 1);
        playerRequestEventAnime(0x65);
        D_01137700 = 0.0f;
        D_01137720 = 0x10;
        ev_s_step = 0;
        break;
    case 16:
        D_01137700 += shGetDT();
        if (!(D_01137700 <= 4.0f)) {
            D_01137700 = 4.0f;
            D_01137720 = 0xD;
            ev_s_step = 0;
        }
        shQzero((void *)&m, 0x44);
        m.x2C = 0;
        m.x2D = 0;
        m.x2E = 0;
        m.h42 |= 0x10;
        m.x2F = (int)(32.0f * D_01137700);
        m.x30 = 0;
        m.x31 = 1;
        m.x32 = 0;
        m.x33 = 1;
        m.x34 = 0x80;
        m.h42 |= 0x20;
        PictureDraw((void *)&m);
        evDrawCursorFade();
        break;
    case 13:
        shQzero((void *)&m, 0x44);
        m.x2C = 0;
        m.x2D = 0;
        m.x2E = 0;
        m.h42 |= 0x10;
        m.x2F = 0x80;
        m.x30 = 0;
        m.x31 = 1;
        m.x32 = 0;
        m.x33 = 1;
        m.x34 = 0x80;
        m.h42 |= 0x20;
        PictureDraw((void *)&m);
        D_01101B88 = 0xC;
        D_01101B8C = 0;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        evDrawCursorFade();
        return 1;
    }
    return 0;
}
