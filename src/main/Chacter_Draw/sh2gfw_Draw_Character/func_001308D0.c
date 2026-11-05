/* sh2gfw_set_d1cid (src/Chacter_Draw/sh2gfw_Draw_Character.c, beta debug symbols, exact) */
extern int VbScreenInfo;
extern int kkkkk;
extern int D_004C1004;
extern int D_004C1008[];

void sh2gfw_set_d1cid(void) {
    D_004C1008[kkkkk] = VbScreenInfo;
    kkkkk ^= 1;
    D_004C1004++;
}
