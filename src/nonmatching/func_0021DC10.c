int func_001D0710();
int func_0021EAE0();

int func_0021DC10(void) {
    int a = func_001D0710();
    int b = func_0021EAE0();

    return (a ^ 1) == 0 || b != 0;
}
