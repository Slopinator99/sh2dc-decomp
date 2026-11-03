int enCheckDamage();
void enTY2CheckCreateCharacter();
void enResetDamage();

void func_0016D960(char *a0) {
    if (enCheckDamage(a0) != 0) {
        enTY2CheckCreateCharacter(a0);
        enResetDamage(a0);
    } else {
        a0[8] = 0;
    }
}
