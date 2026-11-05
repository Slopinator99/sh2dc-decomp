/* sh2gde_SetSpot_JmsOrBG (src/GFW/sh2_set_drawenv.c, beta debug symbols, exact) */
typedef struct S {
    char pad[8];
    char b8;
} S;

S *Get_NowDrawEnvData(int);

void sh2gde_SetSpot_JmsOrBG(int a0) {
    S *p = Get_NowDrawEnvData(a0);

    if (a0 != 0) {
        p->b8 = -1;
    } else {
        p->b8 = 0;
    }
}
