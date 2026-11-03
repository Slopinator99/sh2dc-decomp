/* sh2gfw_set_d1cid (src/Chacter_Draw/sh2gfw_Draw_Character.c, beta debug symbols, exact) */
extern int D_0064FE04;
extern int D_004C1000;
extern int D_004C1004;
extern int D_004C1008[];

void func_001308D0(void) {
    D_004C1008[D_004C1000] = D_0064FE04;
    D_004C1000 ^= 1;
    D_004C1004++;
}
