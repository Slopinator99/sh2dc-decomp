/* CC: ee-gcc -O2 -G0 */
/* iInvalidDCache (kernel): named after the public Sony SDK function that does the same */
void _InvalidDCache(unsigned int, unsigned int);

void iInvalidDCache(unsigned int a0, unsigned int a1) {
    _InvalidDCache(a0 & 0xFFFFFFC0, a1 & 0xFFFFFFC0);
}
