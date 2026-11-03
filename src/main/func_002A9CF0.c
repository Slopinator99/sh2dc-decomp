/* CC: ee-gcc -O2 -G8 */
typedef int s32;
void func_002A8DF0();
void func_002A9CF0(void) {
    func_002A8DF0();
    __asm__ volatile ("sync");
}
