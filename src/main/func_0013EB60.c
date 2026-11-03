/* EFCTSetGunFireEddie (src/Effect/ef_common.c, beta debug symbols, exact) */
extern void SetGunFire(int, int, int, int);
extern void SetGunSmoke(int, int, int);

void EFCTSetGunFireEddie(int p0, int p1) {
    SetGunFire(p0, p1, 0x1, 0x1);
    SetGunSmoke(p0, 0x1, 0x1);
}
