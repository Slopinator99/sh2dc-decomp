/* CC: ee-gcc -O2 -G8 */
/* iDisableIntc (kernel): named after the public Sony SDK function that does the same */

void _iDisableIntc();
void iDisableIntc(void) {
    _iDisableIntc();
    __asm__ volatile ("sync");
}
