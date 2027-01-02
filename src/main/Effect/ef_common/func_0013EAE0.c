/* EFCTSetGunFire (src/Effect/ef_common.c, beta debug symbols, exact) */
extern unsigned char D_01137C86;

int playerStub279C70(void);
void SetGunFire(int, int, int, int);
void SetGunSmoke(int, int, int);

void EFCTSetGunFire(int a0, int a1) {
    int s0 = playerStub279C70();
    int s1 = D_01137C86;

    SetGunFire(a0, a1, s0, s1);
    SetGunSmoke(a0, s0, s1);
}
