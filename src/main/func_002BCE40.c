/* CC: ee-gcc -O2 -G0 */
/* sceVif1PkAddUpkData32 (libpkt): named after the public Sony SDK function that does the same */
void sceVif1PkAddUpkData32(int **a0, int a1) {
    *(*a0)++ = a1;
}
