/* mcClearActiveFlag: a name of ours, the original name is not known */
extern int D_011F3310;

void mcClearActiveFlag(void) {
    D_011F3310 = (D_011F3310 & -5);
}
