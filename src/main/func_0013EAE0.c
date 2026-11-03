/* EFCTSetGunFire (src/Effect/ef_common.c, beta debug symbols, exact) */
extern unsigned char D_01137C86;

int func_00279C70(void);
void func_0013EBB0(int, int, int, int);
void func_0013ECD0(int, int, int);

void func_0013EAE0(int a0, int a1) {
    int s0 = func_00279C70();
    int s1 = D_01137C86;

    func_0013EBB0(a0, a1, s0, s1);
    func_0013ECD0(a0, s0, s1);
}
