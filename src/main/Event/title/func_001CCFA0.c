/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 a, b, c, d, e, f, g, h; } Sq; extern Sq db_watch_point; typedef struct { f32 a, b, c, d; s8 e; s8 p[7]; } Cf; extern Cf D_00366F50[]; typedef struct { f32 a, b, c, d; } V4; extern V4 D_011C1460; extern s8 D_012361E0; extern s32 D_0117FCF0, D_0117FD04, D_0117FD10, D_0117FB48; extern u8 D_0123626C; extern f32 analog_data, D_00366B24; void ScreenEffectFadeStart(s32, f32); s32 ScreenEffectFadeCheck(void); void titleDrawTitle(void); void titleDrawLevelMenu(s32);
#define SETC(n) D_011C1460.a = D_00366F50[n].a; D_011C1460.b = D_00366F50[n].b; D_011C1460.c = D_00366F50[n].c; D_011C1460.d = D_00366F50[n].d; D_012361E0 = D_00366F50[n].e;
#ifdef VERSION_2001
#define D_0123626C 0 /* 2001 has one scenario */
#endif
void titleFadeOutNewGame(void) {
    switch (db_watch_point.d) {
    case 0:
        ScreenEffectFadeStart(2, 2.0f);
        D_0117FD10 = 0xFF;
        titleDrawTitle();
        if (D_0117FB48 != 2) {
            if (D_0123626C == 0) {
                titleDrawLevelMenu(2);
            } else {
                titleDrawLevelMenu(4);
            }
        }
        db_watch_point.d++;
        db_watch_point.e = 0;
        db_watch_point.f = 0;
        db_watch_point.g = 0;
        db_watch_point.h = 0;
        break;
    default:
        if (ScreenEffectFadeCheck()) {
            if (D_0117FB48 == 0) {
                if (D_0123626C != 0) {
                    SETC(5)
                } else {
                    SETC(0)
                }
            } else if (D_0117FB48 == 1) {
                if (D_0123626C != 0) {
                    SETC(5)
                } else {
                    SETC(D_0117FCF0)
                }
            }
            D_0117FD04 = 3;
        } else {
            D_00366B24 = analog_data;
            titleDrawTitle();
            if (D_0117FB48 != 2) {
                if (D_0123626C == 0) {
                    titleDrawLevelMenu(2);
                } else {
                    titleDrawLevelMenu(4);
                }
            }
        }
        break;
    }
}
