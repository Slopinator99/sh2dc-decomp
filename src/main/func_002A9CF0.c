/* CC: ee-gcc -O2 -G8 */
/* iDisableDmac (kernel): named after the public Sony SDK function that does the same */

void _iDisableDmac();
void iDisableDmac(void) {
    _iDisableDmac();
    __asm__ volatile ("sync");
}
