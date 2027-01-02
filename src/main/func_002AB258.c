/* CC: ee-gcc -O2 -G0 */
/* sceSifGetSreg (libsifcmd): named after the public Sony SDK function that does the same */
extern int D_01F1E300[];

int sceSifGetSreg(int a0) {
    return D_01F1E300[a0];
}
