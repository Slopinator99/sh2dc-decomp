/* type (src/Event/chara_data_load.c, beta debug symbols, fill) */
int func_00215D90();
int func_00221750();
int func_00221C60();
int func_0025D8D0();

int func_00221290(int a0, int a1) {
    int r1;
    int r2;
    
    r1 = func_0025D8D0();
    r2 = func_00221750(((r1 + 8191) & -0x2000));
    func_00221C60(r2, ((r1 + 8191) & -0x2000));
    func_00215D90(r2, a1, ((((r1 + 8191) & -0x2000) + 63) & -64));
    return r2;
}
