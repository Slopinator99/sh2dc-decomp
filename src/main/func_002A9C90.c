/* CC: ee-gcc -O2 -G8 */

void _iEnableIntc();
void func_002A9C90(void) {
    _iEnableIntc();
    __asm__ volatile ("sync");
}
