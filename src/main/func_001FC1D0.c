/* fade_in (src/Item/otn_option.c, beta debug symbols, exact) */
extern short D_011C17B8;
void func_001F0D00(int, float);
int func_001F0F30();

int func_001FC1D0(void) {
    func_001F0D00(4, 1.0f);
    if (func_001F0F30() != 0) {
        D_011C17B8 = 0;
        return 1;
    }
    return 0;
}
