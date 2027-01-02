/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

extern volatile u32 D_11377D8;
extern volatile u16 D_1137C48;
extern u8 D_1236255;
extern u32 D_11377B0[];
void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 evMessageStep();
#define BIT(arr, n) ((arr[(n) >> 5] >> ((n) & 0x1F)) & 1)

s32 func_01F25710(void) {
    s32 st;
    s32 i;
    s32 n;

    st = D_1137720;
    switch (st) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        if (!((D_11377D8 >> 16) & 1)) {
            ST(0x1A);
        } else {
            ST(0xA);
        }
        break;
    case 0x1A:
        if (evMessageStep(8) == 0) {
            break;
        }
        ST(0xA);
        break;
    case 0xA:
        n = D_1137C48;
        for (i = 0; i < 6; i++) {
            if (BIT(D_11377B0, i + 0x151)) {
                break;
            }
            n /= 6;
        }
        n %= 6;
        if (D_1236255 == 0) {
            switch (n) {
            case 0: n = 7; break;
            case 1: n = 3; break;
            case 2: n = 6; break;
            case 3: n = 5; break;
            case 4: n = 1; break;
            case 5: n = 2; break;
            }
        } else if (D_1236255 == 1) {
            switch (n) {
            case 0: n = 0; break;
            case 1: n = 2; break;
            case 2: n = 1; break;
            case 3: n = 6; break;
            case 4: n = 3; break;
            case 5: n = 7; break;
            }
        } else if (D_1236255 == 2) {
            switch (n) {
            case 0: n = 5; break;
            case 1: n = 3; break;
            case 2: n = 2; break;
            case 3: n = 4; break;
            case 4: n = 0; break;
            case 5: n = 6; break;
            }
        } else {
            switch (n) {
            case 0: n = 0; break;
            case 1: n = 5; break;
            case 2: n = 7; break;
            case 3: n = 2; break;
            case 4: n = 3; break;
            case 5: n = 1; break;
            }
        }
        if (evMessageStep(n) == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        playerSetEventFlag4000(PL, 0);
        for (i = 0; i < 6; i++) {
            D_11377B0[(i + 0x151) >> 5] &= ~(1 << ((i + 0x151) & 0x1F));
        }
        return 1;
    }
    return 0;
}
