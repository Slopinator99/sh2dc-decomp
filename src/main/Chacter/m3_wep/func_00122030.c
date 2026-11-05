/* shCharacterSetWeaponLow (src/Chacter/m3_wep.c, beta debug symbols, exact) */
extern void WeaponFunction();
extern void shCharacterSetFunction(int, void *);

void shCharacterSetWeaponLow(int p0) {
    shCharacterSetFunction(p0, (void *)WeaponFunction);
}
