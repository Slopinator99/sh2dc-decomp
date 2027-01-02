/* gameNextModeA: a name of ours, the original name is not known */
extern int D_01101B84;
extern int D_01101B88;
extern int D_01101B8C;
extern int D_01101B90;
extern int D_01101B94;
extern int D_01101B98;
extern int D_01101B9C;

void gameNextModeA(void) {
    D_01101B84 = (D_01101B84 + 1);
    D_01101B88 = 0;
    D_01101B8C = 0;
    D_01101B90 = 0;
    D_01101B94 = 0;
    D_01101B98 = 0;
    D_01101B9C = 0;
}
