/* CFLAGS: -O2,p */
/* EvProgInShowerDrain (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
int playerSetEventFlag4000();
int playerRequestEventAnime();
int PlayerEventAnimeSuccessFrame();
int shCharacterAnimePause();
int EvSubFileLoadAndFadeOut();
int EvSubPictureStart();
int EvSubPictureDisplayOnly();
int evDrawCursorFade();
int evMessageStep();
int shCharacterAnimeRestart();
int shCharacterAnimeIsEnd();
void shQzero(void *p, int n);
void PictureDraw(void *p);
void PictureLoadImage(int a, int b, int c, int d);
extern int D_003FF780;
extern int ev_s_step;
extern int D_01137720;
extern unsigned int D_011377C4;
extern int D_011444C0;
extern char D_003D2760[];
extern char D_003D2768[];

int EvProgInShowerDrain(void) {
    struct {
        int a;
        int b;
        int c;
        short x0C;
        short x0E;
        short x10;
        short x12;
        char pad14[0x1B];
        unsigned char x2F;
        char x30;
        char x31;
        char x32;
        char x33;
        unsigned char x34;
        char pad35[0xB];
        short h40;
        short h42;
    } sp20;
    int n;

    switch (D_01137720) {
    case 0:
        playerSetEventFlag4000(D_003FF780, 1);
        playerRequestEventAnime(0x4E21);
        D_01137720 = 0x10;
        ev_s_step = 0;
        break;
    case 16:
        if (PlayerEventAnimeSuccessFrame() != 0) {
            shCharacterAnimePause(D_003FF780);
            D_01137720 = 2;
            ev_s_step = 0;
        }
        break;
    case 2:
        if (EvSubFileLoadAndFadeOut(0, D_003D2760, D_003D2768) != 0) {
            D_01137720 = 0xF;
            ev_s_step = 0;
        }
        break;
    case 15:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        if (!((D_011377C4 >> 12) & 1)) {
            PictureLoadImage(D_011444C0, 2, -1, -1);
            shQzero(&sp20, 0x44);
            sp20.a = D_011444C0;
            sp20.b = -1;
            sp20.c = -1;
            sp20.h42 |= 1;
            sp20.h40 = 3;
            sp20.x2F = 0x80;
            sp20.x30 = 0;
            sp20.x31 = 1;
            sp20.x32 = 0;
            sp20.x33 = 1;
            sp20.x34 = 0x80;
            sp20.h42 |= 0x20;
            sp20.x0C = -0x2C0;
            sp20.x0E = 0x1F0;
            sp20.x10 = 0x140;
            sp20.x12 = 0x5F0;
            sp20.h42 |= 2;
            PictureDraw(&sp20);
            n = 0xB;
        } else {
            n = 0xC;
        }
        evDrawCursorFade();
        if (evMessageStep(n) != 0) {
            shCharacterAnimeRestart(D_003FF780);
            D_01137720 = 1;
            ev_s_step = 0;
        }
        break;
    case 1:
        if (shCharacterAnimeIsEnd(D_003FF780) != 0) {
            D_01137720 = 0xD;
            ev_s_step = 0;
        }
        break;
    case 13:
        playerSetEventFlag4000(D_003FF780, 0);
        return 1;
    }
    return 0;
}
