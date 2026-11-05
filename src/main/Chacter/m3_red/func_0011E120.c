/* shCharacterSetWeaponRED (src/Chacter/m3_red.c, beta debug symbols, exact) */
void sh2gfw_Set_JMSequip(int, int, int, int);

void shCharacterSetWeaponRED(int a0, int a1) {
    sh2gfw_Set_JMSequip(a0, 0, 0, a1 ? 3 : 0);
}
