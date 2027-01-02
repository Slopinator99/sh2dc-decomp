/* enemyIsPlayerOutOfBullets: a name of ours, the original name is not known */

extern unsigned short D_01137C74, D_01137C76, D_01137C78, D_01137C7A, D_01137C7C, D_01137C7E;
extern unsigned int D_01137C60;

int enemyIsPlayerOutOfBullets(void) {
    if (D_01137C74 != 0 || D_01137C76 != 0 || ((D_01137C78 != 0 || D_01137C7A != 0) && (D_01137C60 >> 6) & 1) ||
        ((D_01137C7C != 0 || D_01137C7E != 0) && (D_01137C60 >> 8) & 1)) {
        return 0;
    }
    return 1;
}
