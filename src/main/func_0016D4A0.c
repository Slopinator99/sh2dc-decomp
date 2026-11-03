/* enTYUSetAttackTime (src/Enemy/en_tyu.c, beta debug symbols, exact) */
typedef struct H5 {
    short s[5];
} H5;

extern H5 D_002D4618;

int func_00144AD0();
void func_00146BD0(int, int);

void func_0016D4A0(int a0) {
    H5 t = D_002D4618;

    func_00146BD0(a0, t.s[func_00144AD0()]);
}
