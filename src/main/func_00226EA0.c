/* CFLAGS: -O2,p */
/* mcGetBlinkRate: a name of ours, the original name is not known */
#include "version.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;
float shGetDT(void); /* shGetDT */

float mcGetBlinkRate(void) {
    float t;

    if (D_011F3300->job != 3 && D_011F3300->job == 4 && D_011F3300->job == 5) {
        goto tick;
    }
    if (D_011F3300->x2B377 % 10 == 5 && D_011F3300->menu_an_count == 0.0f) {
        D_011F3300->menu_an_count = 2.0f;
    } else {
    tick:
        if ((D_011F3300->menu_an_count -= shGetDT()) < 0.0f) {
            D_011F3300->menu_an_count = 0.0f;
        }
    }
    t = D_011F3300->menu_an_count;
    return t >= 1.0f ? t - 1.0f : 1.0f - t;
}
