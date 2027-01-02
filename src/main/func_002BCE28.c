/* CC: ee-gcc -O2 -G0 */
/* sceVif1PkAddData (libpkt): named after the public Sony SDK function that does the same */
void sceVif1PkAddData(int **a0, int a1) {
    *(*a0)++ = a1;
}
