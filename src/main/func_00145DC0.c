/* enemyGetOneHitMode: a name of ours, the original name is not known */
extern signed char D_012361E9;

int enemyGetOneHitMode(void) {
    int v = D_012361E9;
    if (v == 1) {
        v = 0;
    }
    return v;
}
