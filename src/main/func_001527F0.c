typedef struct B5 {
    char c[5];
} B5;

extern B5 D_002D34A8;

int func_00144AD0();

int func_001527F0(void) {
    B5 t = D_002D34A8;

    return t.c[func_00144AD0()];
}
