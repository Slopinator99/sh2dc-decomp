/* Model3DrawVu0Parts (src/Chacter_Draw/model3_vu0_n.c, beta debug symbols, exact) */
extern int D_00452560;
extern int D_00452558;
extern int D_00452550;
extern int D_00451888;
extern int D_00451890;
extern int D_004518A8;
int DrawParts0();
int CharacterOt_KtVif1Ot2();

void Model3DrawVu0Parts(int a0, int a1) {
    int r1;
    
    r1 = CharacterOt_KtVif1Ot2();
    D_00452560 = 0;
    D_00452558 = 0;
    D_00452550 = 0;
    D_00451888 = 0;
    D_00451890 = 0;
    DrawParts0(r1, a0, a1);
    D_004518A8 = (D_004518A8 ^ 1);
}
