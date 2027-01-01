/* CC: ee-gcc -O2 -G8 */

void _iDisableDmac();
void func_002A9CF0(void) {
    _iDisableDmac();
    __asm__ volatile ("sync");
}
