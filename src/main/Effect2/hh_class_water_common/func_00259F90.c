/* CFLAGS: -O2,p */

#include "sh2_types.h"
int WaveArea_GridLink_Y_Value_Calculator(WaveArea_GridLink_Infomeation *g) {
    unsigned int i;
    int a;
    int b;
    int dx = 1;
    int dy = 1;
    float v;

    switch (g->Vertical_Horizontal_Flag) {
    case 0:
        dx = g->X_Index_Max[0];
        dy = g->X_Index_Max[1];
        break;
    case 1:
        break;
    }
    a = g->X_Index_Start[0] + g->X_Index_Max[0] * g->Z_Index_Start[0];
    b = g->X_Index_Start[1] + g->X_Index_Max[1] * g->Z_Index_Start[1];
    for (i = 0; i < g->Length; i++, a += dx, b += dy) {
        g->pGrid_Y_Value_Link[0][a] = g->pGrid_Y_Value_Link[1][b] = g->pGrid_Y_Value_Link[0][a] + g->pGrid_Y_Value_Link[1][b];
    }
    return 1;
}
