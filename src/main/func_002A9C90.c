/* CC: ee-gcc -O2 -G8 */
typedef int s32;
void func_002A8DC0();
void func_002A9C90(void) {
    func_002A8DC0();
    __asm__ volatile ("sync");
}
