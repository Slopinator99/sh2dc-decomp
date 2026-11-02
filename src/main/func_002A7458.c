/* CC: ee-gcc -O2 -G8 */
int func_002A7458(unsigned *a0, int a1) {
    unsigned v = *a0;

    *a0 = a1;
    return (v >> 8) & 1;
}
