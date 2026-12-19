extern int D_01137718, D_01137710;
extern char D_011C1E80[];
void func_001C4030(char *, unsigned short);
int func_001C42C0(void);
void func_001BE010(void);
int func_001B57F0(int a0) {
    switch (D_01137718) {
    case 0:
        func_001C4030(D_011C1E80, (unsigned short)a0);
        D_01137718++;
        break;
    case 1:
        if (func_001C42C0() != -1 || D_01137710 != 0) {
            func_001BE010();
            D_01137718++;
        }
        break;
    case 2:
        return 1;
    }
    return 0;
}
