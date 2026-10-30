extern unsigned int D_01137C60;

int func_001849B0();
int func_001B3B40();
void func_002841B0(void);
void func_00284460(void);

void func_001B3BD0(void) {
    if (func_001849B0() == 0 || ((D_01137C60 >> 18) & 1) == 0) {
        return;
    }
    if (func_001B3B40() != 0) {
        func_002841B0();
        return;
    }
    func_00284460();
}
