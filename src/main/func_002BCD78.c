/* CC: ee-gcc -O2 -G0 */
/* sceVif1PkReserve (libpkt): named after the public Sony SDK function that does the same */
unsigned int *sceVif1PkReserve(unsigned int **pp, unsigned int count) {
    unsigned int *p = *pp;

    *pp += count;
    return p;
}
