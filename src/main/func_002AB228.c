/* CC: ee-gcc -O2 -G0 */
/* sifCmdSetSreg: a name of ours, the original name is not known */
void sifCmdSetSreg(int *a0, int **a1) {
    a1[7][a0[4]] = a0[5];
}
