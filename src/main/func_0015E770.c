/* enNSESetDownTime (src/Enemy/en_nse.c, beta debug symbols, align) */
typedef struct H5 {
    short s[5];
} H5;

extern H5 D_002D3A38;

int func_00144AD0();
void func_00146BD0(int, int);

void func_0015E770(int a0) {
    H5 t = D_002D3A38;

    func_00146BD0(a0, t.s[func_00144AD0()]);
}
