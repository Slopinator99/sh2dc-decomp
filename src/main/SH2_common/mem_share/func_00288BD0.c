/* MemShareClearWorkAddr (src/SH2_common/mem_share.c, beta debug symbols, exact) */
#include "types.h"

extern s32 D_003A8588;
extern s32 D_003A858C;
extern s32 D_003A8590;
extern s32 D_003A8594;
extern s32 D_003A8598;
extern s32 D_003A85A0;
extern s32 D_003A85A4;
extern s32 D_003A85A8;
extern s32 D_003A85AC;
extern s32 D_003A85B0;
extern s32 D_003A85B4;
extern s32 D_003A85B8;
extern s32 D_003A85BC;
extern s32 D_003A85C0;
extern s32 D_003A85C4;
extern s32 D_003A85C8;
extern s32 D_003A85CC;
extern s32 D_003A85D0[8];
extern s32 D_003A85F0[8];

void MemShareClearWorkAddr(s32 arg0) {
    s32 var_a1;
    s32 var_a1_2;

    D_003A8588 = 0;
    D_003A858C = 0;
    D_003A8590 = 0;
    D_003A8594 = 0;
    D_003A8598 = 0;
    if (!(arg0 & 1)) {
        D_003A85A0 = 0;
        D_003A85A8 = 0;
        D_003A85B0 = 0;
        D_003A85B8 = 0;
        D_003A85C0 = 0;
        D_003A85A4 = 0;
        D_003A85AC = 0;
        D_003A85B4 = 0;
        D_003A85BC = 0;
        D_003A85C4 = 0;
    }
    if (!(arg0 & 2)) {
        D_003A85C8 = 0;
        for (var_a1 = 0; var_a1 < 8; var_a1++) {
            D_003A85D0[var_a1] = 0;
        }
        D_003A85CC = 0;
        for (var_a1_2 = 0; var_a1_2 < 8; var_a1_2++) {
            D_003A85F0[var_a1_2] = 0;
        }
    }
}
