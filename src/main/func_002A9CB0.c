/* CC: ee-gcc -O2 -G8 */

void _iDisableIntc();
void func_002A9CB0(void) {
    _iDisableIntc();
    __asm__ volatile ("sync");
}
