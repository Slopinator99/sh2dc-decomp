/* CC: ee-gcc -O2 -G8 */

void _iEnableDmac();
void func_002A9CD0(void) {
    _iEnableDmac();
    __asm__ volatile ("sync");
}
