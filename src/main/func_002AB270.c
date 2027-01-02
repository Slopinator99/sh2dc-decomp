/* CC: ee-gcc -O2 -G0 */
/* sceSifSetSreg (libsifcmd): named after the public Sony SDK function that does the same */
extern int D_01F1E300[];

int sceSifSetSreg(int a0, int a1) {
    D_01F1E300[a0] = a1;
    return a1;
}
