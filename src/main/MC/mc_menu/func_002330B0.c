/* CFLAGS: -O2,p */
#include "version.h"
/* mcMenuControl (src/MC/mc_menu.c) */
typedef struct {
    char pad0[V2001(0x2B507, 0x1FB67)];
    signed char x2B507;     /* 0x2B507 */
    char pad2B508[8];
    float x2B510;           /* 0x2B510 */
    float x2B514;           /* 0x2B514 */
} McWork;
extern McWork *D_011F3300;
extern unsigned int D_011F3310;
float func_00206960(void);                  /* shGetDT */
int func_001F0F30(void);                    /* ScreenEffectFadeCheck */
void func_001F0D00(int type, float time);   /* ScreenEffectFadeStart */

int func_002330B0(void) {
    signed char *p;
    float *q;

    if (D_011F3300->x2B510 < 0.0f) {
        if (!((D_011F3300->x2B510 += 5.0f * func_00206960()) <= 0.0f)) {
            D_011F3300->x2B510 = 0.0f;
        }
    } else if (!(D_011F3300->x2B510 <= 0.0f)) {
        if ((D_011F3300->x2B510 -= 5.0f * func_00206960()) < 0.0f) {
            D_011F3300->x2B510 = 0.0f;
        }
    }
    if (D_011F3310 & 0x400) {
        D_011F3300->x2B514 += 2.0f * func_00206960();
    } else {
        D_011F3300->x2B514 += func_00206960();
    }
    q = &D_011F3300->x2B514;
    if (!(*q <= 1.0f)) {
        if (D_011F3310 & 0x200) {
            *q = 1.0f;
        } else {
            *q -= 1.0f;
        }
    }
    p = &D_011F3300->x2B507;
    if (*p == -2) {
        if (func_001F0F30() != 0 && !(D_011F3310 & 0x10000)) {
            return 1;
        }
    } else if (*p < 0) {
        D_011F3310 &= ~8;
        if (*p == -3) {
            func_001F0D00(1, 3.0f);
        } else {
            func_001F0D00(2, 2.0f);
            if (D_011F3300->x2B507 == -1) {
                D_011F3300->x2B507 = -2;
            }
        }
    }
    return 0;
}
