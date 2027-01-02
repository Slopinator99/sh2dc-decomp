/* CFLAGS: -O2,p --asm-mark */
/* EvProgBoxWithKeyCursor (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
#include "asm_mark.h"
typedef struct {
    unsigned char x0;
    unsigned char z0;
    unsigned char x1;
    unsigned char z1;
} KeyArea;
int shPadGetTrigger();
void SeCall(int a, int b, float c);
extern KeyArea D_0037E850[];
extern unsigned int D_011377C8;
extern float D_011376F0;
extern float D_011376E8;
extern signed char D_01137C3C[];

#define EDGE(ax, az, bx, bz) ((D_011376F0 - (ax)) * ((bz) - (az)) - (D_011376E8 - (az)) * ((bx) - (ax)))

int EvProgBoxWithKeyCursor(void) {
    float pts[5][6];
    int i;
    int n;
    register float f;

    i = 0;
    while (i < 5) {
        {
            int m = -D_0037E850[i].x0;
            ITOF(m, f);
        }
        pts[i][0] = f;
        n = -(D_0037E850[i].x0 + D_0037E850[i].x1) >> 1;
        ITOF(n, f);
        pts[i][2] = f;
        n = -D_0037E850[i].x1;
        ITOF(n, f);
        pts[i][4] = f;
        n = D_0037E850[i].z0;
        ITOF_N(n, f);
        pts[i][1] = f;
        n = (D_0037E850[i].z0 + D_0037E850[i].z1) >> 1;
        ITOF(n, f);
        pts[i][3] = f;
        n = D_0037E850[i].z1;
        ITOF_N(n, f);
        pts[i][5] = f;
        i++;
        asm { nop }
    }
    if (shPadGetTrigger(0, 0x10000000000000LL) == 0) {
        return 1;
    }
    if (!((D_011377C8 >> 5) & 1)) {
        i = 0;
        while (i < 4) {
            if (EDGE(pts[i][0], pts[i][1], pts[i][2], pts[i][3]) <= 0.0f &&
                EDGE(pts[i][2], pts[i][3], pts[i + 1][2], pts[i + 1][3]) <= 0.0f &&
                EDGE(pts[i + 1][2], pts[i + 1][3], pts[i + 1][0], pts[i + 1][1]) <= 0.0f &&
                EDGE(pts[i + 1][0], pts[i + 1][1], pts[i][0], pts[i][1]) <= 0.0f) {
                D_01137C3C[i]++;
                if (D_01137C3C[i] > 8) {
                    D_01137C3C[i] = 0;
                    asm { nop }
                }
                SeCall(0x4A45, 0, 1.0f);
            }
            if (EDGE(pts[i][2], pts[i][3], pts[i][4], pts[i][5]) <= 0.0f &&
                EDGE(pts[i][4], pts[i][5], pts[i + 1][4], pts[i + 1][5]) <= 0.0f &&
                EDGE(pts[i + 1][4], pts[i + 1][5], pts[i + 1][2], pts[i + 1][3]) <= 0.0f &&
                EDGE(pts[i + 1][2], pts[i + 1][3], pts[i][2], pts[i][3]) <= 0.0f) {
                D_01137C3C[i]--;
                if (D_01137C3C[i] < 0) {
                    D_01137C3C[i] = 8;
                    asm { nop }
                }
                SeCall(0x4A45, 0, 1.0f);
            }
            i++;
            asm { nop }
        }
        asm { nop }
    }
    return 1;
}
