/* CC: ee-gcc -O2 -G8 */
/* iEnableDmac (kernel): named after the public Sony SDK function that does the same */

void _iEnableDmac();
void iEnableDmac(void) {
    _iEnableDmac();
    __asm__ volatile ("sync");
}
