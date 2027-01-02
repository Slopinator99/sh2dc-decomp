/* enemyWorkClear: a name of ours, the original name is not known */
extern char D_00588F10[];
extern int D_0058B330;
extern void shQzero(char *, int);

void enemyWorkClear(void) {
    shQzero(D_00588F10, 0x2430);
    D_0058B330 = 2;
}
