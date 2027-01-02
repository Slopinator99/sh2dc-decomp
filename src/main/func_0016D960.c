/* enTY2CtrlDamage: a name of ours, the original name is not known */
int enCheckDamage();
void enTY2CheckCreateCharacter();
void enResetDamage();

void enTY2CtrlDamage(char *a0) {
    if (enCheckDamage(a0) != 0) {
        enTY2CheckCreateCharacter(a0);
        enResetDamage(a0);
    } else {
        a0[8] = 0;
    }
}
