/* CC: ee-gcc -O2 -G8 */
typedef int s32;
void func_002A8DD0();
void func_002A9CB0(void) {
    func_002A8DD0();
    __asm__ volatile ("sync");
}
