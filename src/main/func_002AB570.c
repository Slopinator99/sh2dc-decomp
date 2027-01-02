/* CC: ee-gcc -O1 -G0 */
/* sceSifSetSysCmdBuffer (libsifcmd): named after the public Sony SDK function that does the same */
extern int D_01F1E1D8[];

int sceSifSetSysCmdBuffer(int a0, int a1) {
    int old = D_01F1E1D8[3];

    D_01F1E1D8[4] = a1;
    D_01F1E1D8[3] = a0;
    return old;
}
