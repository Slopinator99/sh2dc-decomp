/* CFLAGS: -O2,p */
#include "types.h"

typedef struct {
    s32 key;
    s32 a3;
    s32 a4;
    s32 pad;
    f32 f;
} Bg2x2Req;
extern Bg2x2Req D_0120DF70[];
extern Bg2x2Req *D_0120E010[];

/* loadBgAll_Sort2x2Block (src/LoadBg/loadbg_all.c) */
void loadBgAll_Sort2x2Block(void) {
    Bg2x2Req *e = D_0120DF70;
    Bg2x2Req **p = (Bg2x2Req **)(u32)D_0120E010;
    f32 f1, f2, f3, f5, f6, f7;

    p[0] = &D_0120DF70[0];
    f1 = D_0120DF70[1].f;
    f2 = D_0120DF70[2].f;
    f3 = D_0120DF70[3].f;
    f5 = D_0120DF70[5].f;
    f6 = D_0120DF70[6].f;
    f7 = D_0120DF70[7].f;
    if (f1 <= f2) {
        p[1] = &e[1];
        p[2] = &e[2];
        if (f3 <= f6) {
            p[3] = &e[3];
            p[4] = &e[6];
            if (f5 <= f7) {
                p[5] = &e[5];
                p[6] = &e[7];
                p += 7;
            } else {
                p[5] = &e[7];
                p[6] = &e[5];
                p += 7;
            }
        } else {
            p[3] = &e[6];
            if (f3 <= f5) {
                p[4] = &e[3];
                if (f5 <= f7) {
                    p[5] = &e[5];
                    p[6] = &e[7];
                    p += 7;
                } else {
                    p[5] = &e[7];
                    p[6] = &e[5];
                    p += 7;
                }
            } else {
                p[4] = &e[5];
                p[5] = &e[3];
                p[6] = &e[7];
                p += 7;
            }
        }
    } else {
        p[1] = &e[2];
        p[2] = &e[1];
        if (f3 <= f5) {
            p[3] = &e[3];
            p[4] = &e[5];
            if (f6 <= f7) {
                p[5] = &e[6];
                p[6] = &e[7];
                p += 7;
            } else {
                p[5] = &e[7];
                p[6] = &e[6];
                p += 7;
            }
        } else {
            p[3] = &e[5];
            if (f3 <= f6) {
                p[4] = &e[3];
                if (f6 <= f7) {
                    p[5] = &e[6];
                    p[6] = &e[7];
                    p += 7;
                } else {
                    p[5] = &e[7];
                    p[6] = &e[6];
                    p += 7;
                }
            } else {
                p[4] = &e[6];
                p[5] = &e[3];
                p[6] = &e[7];
                p += 7;
            }
        }
    }
    p[0] = &e[4];
    p[1] = 0;
}
