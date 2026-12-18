/* CC: ee-gcc -O2 -G0 */
unsigned int *func_002BC8F0(unsigned int **pp, unsigned int count) {
    unsigned int *p = *pp;

    *pp += count;
    return p;
}
