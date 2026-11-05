/* PlayerUpdateStatus3D (src/Chacter/m3_play_3d.c, beta debug symbols, exact) */
extern int D_003FFD50;
extern float D_003FFD48;

int shGetDF(void);
float shGetDT(void);
void func_00201670(void);
void func_00201720(int);

void PlayerUpdateStatus3D(int a0) {
    D_003FFD50 = shGetDF();
    D_003FFD48 = shGetDT();
    func_00201670();
    func_00201720(a0);
}
