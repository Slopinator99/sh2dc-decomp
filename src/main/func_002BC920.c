/* CC: ee-gcc -O2 -G0 */
/* sceVif0PkAddData (libpkt): named after the public Sony SDK function that does the same */
void sceVif0PkAddData(int **a0, int a1) {
    *(*a0)++ = a1;
}
