/* CC: ee-gcc -O2 -G8 */
/* iEnableIntc (kernel): named after the public Sony SDK function that does the same */

void _iEnableIntc();
void iEnableIntc(void) {
    _iEnableIntc();
    __asm__ volatile ("sync");
}
