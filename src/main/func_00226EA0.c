/* CFLAGS: -O2,p */
/* mcGetBlinkRate: a name of ours, the original name is not known */
#include "version.h"
typedef struct {
    char pad0[V2001(0x2B377, 0x1F9D7)];
    signed char x2B377;       /* 0x2B377 */
    char pad2B378[2];
    signed char x2B37A;       /* 0x2B37A: kind of the running job */
    char pad2B37B[0x19D];
    float timer;              /* 0x2B518 */
} McWork;
extern McWork *D_011F3300;
float shGetDT(void); /* shGetDT */

float mcGetBlinkRate(void) {
    float t;

    if (D_011F3300->x2B37A != 3 && D_011F3300->x2B37A == 4 && D_011F3300->x2B37A == 5) {
        goto tick;
    }
    if (D_011F3300->x2B377 % 10 == 5 && D_011F3300->timer == 0.0f) {
        D_011F3300->timer = 2.0f;
    } else {
    tick:
        if ((D_011F3300->timer -= shGetDT()) < 0.0f) {
            D_011F3300->timer = 0.0f;
        }
    }
    t = D_011F3300->timer;
    return t >= 1.0f ? t - 1.0f : 1.0f - t;
}
