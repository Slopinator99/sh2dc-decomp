/* CFLAGS: -O2,p */
#include "version.h"
#include "MC/mc_types.h"
/* mcMenuControl (src/MC/mc_menu.c) */
extern MC_WORK2 *D_011F3300;
extern unsigned int D_011F3310;
float shGetDT(void);                  /* shGetDT */
int ScreenEffectFadeCheck(void);                    /* ScreenEffectFadeCheck */
void ScreenEffectFadeStart(int type, float time);   /* ScreenEffectFadeStart */

int mcMenuControl(void) {
    signed char *p;
    float *q;

    if (D_011F3300->menu_scroll < 0.0f) {
        if (!((D_011F3300->menu_scroll += 5.0f * shGetDT()) <= 0.0f)) {
            D_011F3300->menu_scroll = 0.0f;
        }
    } else if (!(D_011F3300->menu_scroll <= 0.0f)) {
        if ((D_011F3300->menu_scroll -= 5.0f * shGetDT()) < 0.0f) {
            D_011F3300->menu_scroll = 0.0f;
        }
    }
    if (D_011F3310 & 0x400) {
        D_011F3300->menu_count += 2.0f * shGetDT();
    } else {
        D_011F3300->menu_count += shGetDT();
    }
    q = &D_011F3300->menu_count;
    if (!(*q <= 1.0f)) {
        if (D_011F3310 & 0x200) {
            *q = 1.0f;
        } else {
            *q -= 1.0f;
        }
    }
    p = &D_011F3300->menu_step;
    if (*p == -2) {
        if (ScreenEffectFadeCheck() != 0 && !(D_011F3310 & 0x10000)) {
            return 1;
        }
    } else if (*p < 0) {
        D_011F3310 &= ~8;
        if (*p == -3) {
            ScreenEffectFadeStart(1, 3.0f);
        } else {
            ScreenEffectFadeStart(2, 2.0f);
            if (D_011F3300->menu_step == -1) {
                D_011F3300->menu_step = -2;
            }
        }
    }
    return 0;
}
