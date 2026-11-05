/* clBattleAddQue (src/Collision/cl_main.c, beta debug symbols, fill) */
extern int D_004C4900;
extern char D_004C3500[];
void func_002984B8();

void clBattleAddQue(int a0) {
    func_002984B8(D_004C3500 + D_004C4900 * 0x50, a0, 0x50);
    D_004C4900 = D_004C4900 + 1;
}
