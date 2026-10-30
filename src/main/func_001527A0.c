typedef struct H5 {
    short s[5];
} H5;

extern H5 D_002D3498;

int func_00144AD0();

int func_001527A0(void) {
    H5 t = D_002D3498;

    return t.s[func_00144AD0()];
}
