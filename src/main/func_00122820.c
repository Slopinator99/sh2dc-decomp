/* battleSetGunFireEffect: a name of ours, the original name is not known */
extern void EFCTSetGunFire(int, int);
extern void sh2gfw_Set_JmsGunLight();

void battleSetGunFireEffect(int p0, int p1, int p2) {
    EFCTSetGunFire(p1, p2);
    sh2gfw_Set_JmsGunLight();
}
