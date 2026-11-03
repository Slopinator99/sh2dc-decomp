/* Model3DrawVu0Parts (src/Chacter_Draw/model3_vu0_n.c, beta debug symbols, exact) */
extern int D_00452560;
extern int D_00452558;
extern int D_00452550;
extern int D_00451888;
extern int D_00451890;
extern int D_004518A8;
int func_0012DF40();
int func_001302F0();

void func_0012E050(int a0, int a1) {
    int r1;
    
    r1 = func_001302F0();
    D_00452560 = 0;
    D_00452558 = 0;
    D_00452550 = 0;
    D_00451888 = 0;
    D_00451890 = 0;
    func_0012DF40(r1, a0, a1);
    D_004518A8 = (D_004518A8 ^ 1);
}
