/* enREDSetSlowTime (src/Enemy/en_red.c, beta debug symbols, align) */
typedef struct I5 {
    int i[5];
} I5;

extern I5 D_002D3E30;

int func_00144AD0();
void func_00146BD0(int, int);

void func_00165270(int a0) {
    I5 t = D_002D3E30;

    func_00146BD0(a0, t.i[func_00144AD0()] * 2);
}
